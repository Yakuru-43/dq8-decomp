#!/usr/bin/env python3
"""Keep a glabel for every function that decompiled code calls.

A new src/<bin>/<func>.c truncates the asm chunk that used to cover it, and
splat re-disassembles what is left with its own heuristics.  Those can merge
neighbours into one function and drop the glabel in between, which turns into
`undefined reference to func_0046A510` at link time even though no byte
changed.  So ask the linker script which objects make up each binary, take the
function symbols the compiled files still need and nothing in the link
provides, and give each one a `type:func` entry in
config/symbol_addrs_<bin>.txt: splat starts a function at every such symbol,
so the label survives the next re-split as well.

Data gets the same treatment.  An overlay reaches main-executable globals
through $gp, and splat can only name gp-relative addresses for the main
executable ("Failed to symbolize address ... for %gp_rel"), so a decompiled
overlay function that says `extern s16 D_003E19F0;` links against nothing.
Every `D_XXXXXXXX` the compiled files need and the link does not provide gets
a plain `D_XXXXXXXX = 0xXXXXXXXX;` entry, which splat turns into a definition
in linker/<bin>_undefined_syms_auto.txt.

    keep_funcs.py [--dry-run]

Run after a build (it reads build/ objects and linker/*.ld); if it adds
anything, `make split && make -j` again.
"""
import argparse
import re
import struct
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import autodecomp as a  # noqa: E402
from gen_configs import MAIN_TEXT_REGIONS  # noqa: E402

BINARIES = ["SLES_539.74", "TITLE", "SHOP", "MENU", "CASINO", "BATTLE"]
FUNC = re.compile(r"func_([0-9A-Fa-f]{8})")
DATA = re.compile(r"D_([0-9A-Fa-f]{8})")
# Overlays know main-executable symbols under splat's unpadded names (func_133F78,
# D_421AD0). Splat only defines one while some asm of the overlay still uses it, so
# once C is the last user it is kept here under that exact name: a padded label would
# rename it and break the overlay's other files (BATTLE, 2026-12-25).
SHORT = re.compile(r"(?:func|D)_([0-9A-F]{1,7})")
BLOCK = "// --- labels kept for calls from decompiled code (tools/keep_funcs.py) ---"
NM = str(a.BIN / "mips64-linux-gnu-nm")


def text_ranges(binary):
    """[(start, end)] vram spans covered by this binary's own .text."""
    if binary != "SLES_539.74":
        head = (ROOT / "extract" / f"{binary}.head").read_bytes()
        _, _, vram, text, _, _ = struct.unpack_from("<4sIIIII", head)
        vram += len(head)  # code follows the 0x40-byte header (gen_configs.overlay_yaml)
        return [(vram, vram + text)]
    return [(start, end) for (start, _), (end, next_prefix)
            in zip(MAIN_TEXT_REGIONS, MAIN_TEXT_REGIONS[1:]) if next_prefix]


def nm_names(flags, files):
    """Symbol names in `files`, from `nm -A` (which skips what is not built)."""
    names = set()
    files = [str(f) for f in files if f.exists()]
    for i in range(0, len(files), 400):
        r = subprocess.run([NM, "-A", *flags, *files[i:i + 400]],
                           capture_output=True, text=True)
        for line in (r.stdout + r.stderr).splitlines():
            _, _, rest = line.partition(":")  # nm prefixes each line with its object
            t = rest.split()
            if len(t) == 3:        # path: value type name
                names.add(t[2])
            elif len(t) == 2:      # path: U name
                names.add(t[1])
    return names


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--dry-run", action="store_true")
    args = ap.parse_args()

    total = 0
    for binary in BINARIES:
        ld = ROOT / "linker" / f"{binary}.ld"
        if not ld.exists():
            continue
        objs = [ROOT / p for p in re.findall(r"(build/\S+\.o)", ld.read_text())]
        src_objs = [o for o in objs if o.is_relative_to(ROOT / "build" / "src" / binary)]
        provided = nm_names(["--defined-only"], objs)
        for auto in (f"{binary}_undefined_funcs_auto.txt", f"{binary}_undefined_syms_auto.txt"):
            f = ROOT / "linker" / auto
            if f.exists():  # absolute symbols the link borrows from other binaries
                provided |= set(re.findall(r"^(\w+) = ", f.read_text(), re.M))

        ranges = text_ranges(binary)
        needed = nm_names(["--undefined-only"], src_objs) - provided
        missing = sorted({int(m.group(1), 16) for n in needed for m in [FUNC.fullmatch(n)] if m
                          if any(s <= int(m.group(1), 16) < e for s, e in ranges)})
        missing_data = sorted({int(m.group(1), 16) for n in needed for m in [DATA.fullmatch(n)] if m})
        missing_short = sorted({(int(m.group(1), 16), n) for n in needed for m in [SHORT.fullmatch(n)] if m
                                if binary != "SLES_539.74"})
        # An address that already has a name (a label, or splat's) gets no second one: splat
        # refuses duplicate symbols (BATTLE D_421A0C next to D_00421A0C, 2026-12-27). The C
        # file must use the existing name (tools/lint_contrived.py padded-xref says which).
        named = {}
        for f in [ROOT / "config" / f"symbol_addrs_{binary}.txt"] + \
                 [ROOT / "linker" / f"{binary}_undefined_{k}_auto.txt" for k in ("funcs", "syms")]:
            if f.exists():
                for n, a in re.findall(r"^(\w+) = (0x[0-9A-Fa-f]+);", f.read_text(), re.M):
                    named.setdefault(int(a, 16), n)
        for x, n in [t for t in missing_short if t[0] in named and named[t[0]] != t[1]]:
            print(f"{binary}: {n} not added: 0x{x:X} is already {named[x]}; use that name")
            missing_short.remove((x, n))
        if not missing and not missing_data and not missing_short:
            continue
        if missing:
            print(f"{binary}: {len(missing)} call target(s) without a label: "
                  + " ".join(f"0x{x:X}" for x in missing))
        if missing_data:
            print(f"{binary}: {len(missing_data)} data symbol(s) without a definition: "
                  + " ".join(f"0x{x:X}" for x in missing_data))
        if missing_short:
            print(f"{binary}: {len(missing_short)} main-executable symbol(s) without a definition: "
                  + " ".join(n for _, n in missing_short))
        total += len(missing) + len(missing_data) + len(missing_short)
        if args.dry_run:
            continue
        manual = ROOT / "config" / f"symbol_addrs_{binary}.txt"
        have = manual.read_text() if manual.exists() else ""
        head = have[: have.index(BLOCK)] if BLOCK in have else have
        block = have[have.index(BLOCK):] if BLOCK in have else ""
        keep = sorted({int(m.group(1), 16) for m in
                       re.finditer(r"^func_([0-9A-Fa-f]{8}) =", block, re.M)} | set(missing))
        keep_data = sorted({int(m.group(1), 16) for m in
                            re.finditer(r"^D_([0-9A-Fa-f]{8}) =", block, re.M)} | set(missing_data))
        keep_short = sorted({(int(m.group(2), 16), m.group(1)) for m in
                             re.finditer(r"^((?:func|D)_[0-9A-F]{1,7}) = 0x([0-9A-Fa-f]+);", block, re.M)}
                            | set(missing_short))
        manual.write_text(head.rstrip("\n") + "\n\n" + BLOCK + "\n"
                          + "".join(f"func_{x:08X} = 0x{x:X}; // type:func\n" for x in keep)
                          + "".join(f"D_{x:08X} = 0x{x:X};\n" for x in keep_data)
                          + "".join(f"{n} = 0x{x:X};\n" for x, n in keep_short))
    print(f"{total} label(s) to keep"
          + (" (dry run)" if args.dry_run else "; re-run `make split && make -j`"))


if __name__ == "__main__":
    main()
