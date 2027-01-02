# Idioms

Techniques that matched functions the Qwen factory had given up on. The nightly Opus
batch adds one entry per technique (newest last), and every factory session reads this
file before its first attempt and checks the function's asm against the signs.

Entry format:

    ## <short name>
    Sign: what the asm, or Qwen's try_match diff, shows.
    Fix: what to write (C, a type, a compiler flag) and how to try it.
    Example: src/<bin>/<file>.c
    Solved: func_... (date, who)

## divbyzerocheck: a divide guarded by bnez + break 0, 7
Sign: `bnez <divisor>` before `div $zero, a, b` and `break 0, 7` after it, around a `/` or
`%`, and no C rewrite produces the guard (Qwen's notes call it the "div-guard family").
Fix: write the plain `/` or `%`; the guard comes from a compiler flag. Try it with
`tools/try_match.py <file> <func> <vram> --show -- -O3 -flag divbyzerocheck`; on a match
put `// flags: -flag divbyzerocheck` on line 2, under `// range:` (verify.py and the
build read it there).
autodecomp does this itself since 2026-11-01: it drops m2c's `if (d == 0) { M2C_BREAK(0); }`
guards and compiles with the flag (`tools/autodecomp.py --divides` runs just these 206
functions; `--why` leaves the first mismatching draft, flag line included, in
`build/why/<bin>/<func>.mismatch.c` as a base to finish with try_match). A verify.py `LINK`
with `undefined reference to 'M2C_BREAK'` is this idiom.
Example: src/SLES_539.74/func_002FF0D0.c
Solved: func_002FF0D0 func_00301200 func_003012F0 func_00301350 func_00302140
func_0020C5C0 func_00210C90 func_00210F80 func_00212BA0 (2026-10-24, Opus); func_00327A30
func_0037A7D0 (autodecomp), func_0022A880 func_00164550 func_00199E80 func_001F0050
func_001A3900 func_001A3750 func_001A6450 func_0022A6F0 (2026-11-01, Opus)

## jumptable: a switch compiled to a jump table (queue blocker `jumptable`)
Sign: `lui/addiu %hi/%lo(jtbl_XXXXXXXX)`, `sll`, `addu`, `lw`, `jr` after an
`sltiu $at, x, N` range check. The table lives in the data segment.
Fix: write a plain `switch`. Run `tools/jtbl.py <func> [--bin <bin>] --m2c`: it prints
the `// rodata: 0xSTART 0xEND` line and an m2c draft that has the `switch` (plain m2c
cannot see the table). Put the rodata line on line 2, under `// range:`; verify.py then
checks the table too (`RODATA` = the code matches but the table range is wrong), and the
build links the file's .rodata at START. Table tips: an entry that points at the code
after the switch is a `case X: break;` (the table's first and last entries are always
real cases, so look at both ends: `addiu v, v, -LOW` / `sltiu N` give LOW..LOW+N-1);
a separate `b join` stub with no code is a case that assigns the value the variable
already holds (`case 1: id = 0x81A; break;`); case bodies come out in source order;
a constant subtracted in pieces before the table base (`addiu -0x8000; addiu -0x7A00;
addiu -0xD6`) means the source switched on `x - 0xFA00`. `p = alloc(); if (p) p =
ctor(p);` gives `bnel`; the original's `beqz`/`nop` shape is `obj->f = p != 0 ? ctor(p) : p;`.
If your switch compiles to a compare chain (`addiu v1, CASE; beq`) where the original
has a table, list the empty cases too (`case -11: ... case -4: case -1: break;`): the
compiler only builds a table when enough values are cases. `try_match` cannot see
tables: when verify.py says RODATA, `tools/jtbl.py <func> --diff <src>` prints the
entries you send elsewhere (each is usually a missing `case N: break;`).
Range tests near switches: `x >= -0x13 && x <= -0xB` gives `slti v1, -0x13 / slti at,
-0xA` (the `$at` one); `x < -0xA` gives `v1` for both.
Not solved yet: a switch inside an inlined bool helper (func_0035F030 family: an extra
`andi 0xFF`), and an `if (x == 0) { switch }` whose switch block CodeWarrior placed after
the code that follows it (func_0026D230 family).
Example: src/SLES_539.74/func_00357EF0.c, src/BATTLE/func_004601B0.c
Solved: func_002C70D0 func_0035F200 func_002148E0 func_0036D030 func_00357EF0
func_002F7830 func_002F8B50 func_0020E1A0 func_004601B0 (BATTLE), CASINO func_0045ED10, and autodecomp:
func_001FA430 func_00327620 func_003276A0 (2026-10-25, Opus)

## fptodp: a float passed to an unprototyped function (queue blocker `hilo`, `link`)
Sign: verify.py says LINK; the linker reports `undefined reference to 'fptodp'` (or
another soft-float helper); the m2c draft declares a callee as `T func_X();` and passes
it a float expression.
Fix: C promotes a float argument of an unprototyped function to double. Give the callee
a full prototype (`f32 func_0013BCA0(f32);`, `void func_0010AF10(f32, f32 *, f32 *);`).
autodecomp now tries this itself (`float_protos`). Then the usual work: m2c's `sp30` /
`sp70` slots are arrays (a 4x4 `f32 mtx[16]`, an `f32 vec[4]`; declaration order sets
their offsets), and a pointer that m2c shows as `x + 8`, `x + 0x10` is a cursor
over 8-byte records: `args++; f(args++); g(args);`.
Example: src/SLES_539.74/func_001EFB20.c, src/SLES_539.74/func_001EB0B0.c
Solved: func_001EFB20 func_001EB0B0 (2026-10-25, Opus)
## throw(): an unreachable jal func_00101510 + nop spin loop after the body
Sign: `sq $fp` / `addu $fp,$sp` frame, the body, then `b <epilogue>` over a dead block
`jal func_00101510; addiu $a0,$fp,0x20; 5x nop; b -6; nop`, epilogue `addu $sp,$fp`.
Notes call it a "dead C++-EH handler" or "terminate island"; try/catch gets close but adds
`sw $sp,..($fp)` and a bigger frame.
Fix: a C++ file (`.cpp`) whose function has an empty exception specification:
`void f(void) throw() { ...body... }`. CW emits the `__unexpected` handler as that dead
block; `func_00101510` is `__unexpected`. Try `-O4,p` if the `addu $fp,$sp` is not in the
first jal's delay slot (`// flags: -O4,p`). verify.py says `LINK` until
`__unexpected = 0x101510;` is in config/symbol_addrs_SLES_539.74.txt (integration adds it).
Example: notes/needs-claude/func_001007A0.md (Opus attempt section)
Solved: func_001007A0, func_00100880 (byte matches, waiting for the alias; 2026-10-26, Opus)

## Early-return chain: one shift duplicated after a beql, or a matched twin exists
Sign: diff is one extra `srl`/`sra` right after a `beql` whose delay slot already does the
same shift (mine shifts twice, orig once), everything after it +4; or loads like
`lbu $a2,1($a0)` sit in the branch delay slots of the bit tests. Often the note says
"signed/unsigned twin of func_X" and func_X is already in src/.
Fix: copy the twin's C and change only the types. Shape: one local for the tested value
(`u32 b = p[0];`), each case an `if ((b & m) == 0) { *out = ...; return p + n; }` using the
*unshifted* `b` in every expression (`(b >> 2) << 8`, no shared `b >>= 1`), and each
next byte read into a local (`b1 = p[1];`) on the line just above the test that follows.
Example: src/SLES_539.74/func_00100EE0.c (twin of src/SLES_539.74/func_00100F80.c)
Solved: func_00100EE0 (first try from the twin, 2026-10-26, Opus), func_0016B2F0 (2026-11-01,
Qwen factory-1: a switch whose arms each restate a matched getter twin, func_0016B8E0/func_0016B920;
copy each twin's body verbatim into a `static inline` and call it in the arm, `p = get(o, i); break;`)

## Virtual-base constructor: a dead `daddu s0,a1` + `(s16)` flag test at entry
Sign: entry does `daddu s0,a1,zero; dsll32 v0,s0,16; dsra32 v0,v0,16; bnez v0,..` and
`a1` is never read again (notes call it a "dead save"); the branch target stores
`o+N` to `0(o)` and a vtable to `N(o)`, then jumps back; the common path stores a vtable,
reloads `0(o)` and writes `(o+N) - *(o)` with `subu` to a field of the sub-object.
Fix: a `.cpp` with a real class hierarchy, not hand-written C: `struct D : virtual VB`
with `D::D(args)`. `a1` is CW's hidden most-derived flag. Give D an override of a VB
virtual (that adds the `subu` delta store), and give VB a destructor (`~VB();`, a declaration
is enough). The flag then stays live for the exception cleanup, which is the s0 save.
Pad VB with an `s64` member so the vbase lands 8-aligned. Test with
`try_match.py f.cpp __ct__1DFi <vram>` (the mangled name). verify.py says `LINK` until
`__vt__1D`/`__vt__2VB` (and the ctor name) have aliases in symbol_addrs (integration adds them).
Example: notes/needs-claude/func_00104060.md (Opus attempt section)
Solved: func_00104060, func_00104110 (byte matches, waiting for the aliases; 2026-10-26, Opus)

## Float temporaries swapped: declare locals in reverse, use a struct, pass -O3
Sign: same size and schedule, but two float values sit in each other's registers
(`$f21`/`$f22` saved temps, or `$f4`/`$f5` load pairs with `sub.s` operands flipped).
Fix: first make sure try_match got `-- -O3` (without it the diff is unscheduled, full of
`nop` delay slots, and no use reading). Read arg0 through a struct with named fields
instead of `M2C_FIELD` casts, and keep each call inline in the expression it feeds
(`sx * cosf(a) - sx * s`). If only the callee-saved floats are swapped, swap the order the
locals are declared in: CW gave the local declared *first* the higher register
(`f32 sy; f32 sx;` put sx in `$f21`, sy in `$f22`).
Example: src/SLES_539.74/func_002116B0.c
Solved: func_002116B0 (2 tries, 2026-10-26, Opus)

## Field load CSE'd where the original reloads: go through inline member accessors
Sign: the original reloads a field it already loaded for a guard (`lw v1,8(a0)` again
right after `beql` on `field_08 <= field_04`), and mine reuses the guard's register, so
mine is one `lw` short. Often with a bool kept as `not/sltiu/xori 1` + `beqz`, and the
field's store in that `beqz` delay slot. Typical of MSL streambuf code (Reader view:
eback/gptr/egptr at 0x04/0x08/0x0C, pbase/pptr/epptr 0x10/0x14/0x18, file at 0x1C).
Fix: a `.cpp` with inline member functions on the struct, as the library had:
`u8 *gptr() const { return field_08; }`, `u8 *eback() const`, `void gbump(s32 n) { field_08 += n; }`,
and write the body with them: `if (r->gptr() <= r->eback()) return -1; bool store = !is_eof(c);
r->gbump(-1); if (store) *r->gptr() = c;`. CW does not CSE loads across inlined member calls.
Static inline helpers taking the struct pointer or a `u8 *&` did not do it; only members.
Also: try_match.py defaults to 2.4 and -O2; pass `--ver 3.0.1b151-050317 ... -- -O3 -Isrc`.
Example: src/SLES_539.74/func_00104DF0.cpp
Solved: func_00104DF0 (about 12 tries, 2026-10-26, Opus)

## Constant in a `b` delay slot and a pre-call copy: an if/else, constant branch first
Sign: `bgez $sX` forward over `b <join>; addiu $v0,$zero,1` (the `addiu` looks dead), the
call block placed after it; at the join a `jal` with `daddu $s0,$v0` in its delay slot and a
later `beqz $v0` testing the *new* v0. That copy saves the value from *before* the call, so the
function returns a different variable than the call's result (Qwen read it as `return ret`).
Mine shows `bltz`/`bltzl` with the call inline, or the value kept in an extra `$s2`.
Fix: write the variable as an if/else with the constant branch first:
`if (val < 0) { result = 1; } else { result = f(...); }` (not `result = 1; if (val >= 0) ...`,
and not `>= 0` first: that order gives `bltzl`). Return `result` at the end.
Example: src/SLES_539.74/func_00211050.c
Solved: func_00211050 (3 tries, 2026-10-26, Opus)

## Two `return 0` share one stub: if/else that falls into one trailing `return 0`
Sign: an inner `beql $v0,$zero,<stub>` jumps far forward to a `b <epilogue>; daddu $v0,$zero,$zero`
stub that the other branch falls into (it sits right after that branch's last block), with a
store in the `beql` delay slot. Mine is 2 words longer: a private `bnel`/`b`+`v0=0` pair, because
each branch has its own `return 0;` and CodeWarrior does not merge separate return statements.
Fix: write the branches as `if (c) { ...; if (r) return 1; x = 0; } else { ...; }` and put a
single `return 0;` after the if/else, so the zero path of both arms falls into it. Keep the early
`return 1;`s inside the arms.
Example: src/SLES_539.74/func_0030A180.c
Solved: func_0030A180 (1 try, 2026-10-26, Opus)

## `p + 8` arg set up before the call-result copy: make the base a pointer
Sign: around `jal f(g(), p + 8, ...)` the original copies `daddu $a0,$v0,$zero` first and puts
`addiu $a1,$sX,8` in the jal delay slot; mine has the two swapped (reorder-only, 2 words). The
base (`$sX`) was declared `s32`.
Fix: type the base as a pointer (`char *`, or the struct pointer it really is), both in the struct
field / local and in the callee's prototype. Integer `+ 8` is scheduled before the `$v0` copy,
pointer `+ 8` after it. A named temp for `g()` does not change it.
Example: src/SLES_539.74/func_0030A180.c
Solved: func_0030A180 (1 try, 2026-10-26, Opus), func_001EA210 (3 tries, 2026-11-02, Opus:
`$a0`/`$a2` swapped, `(char *, s32, char *)` prototype fixed it; in a `.cpp` file, trust
`tools/verify.py`: `try_match.py` with no flags showed 100 vs 84 bytes on the matching source)

## Loop with a top guard and the body inline: `if (cond) do { } while (cond);`
Sign: the original tests once before the loop (`slt $at,$zero,$sN; beqz $at,<after>` with
`i = 0` in the delay slot, or `blez $sN,<after>`), then the body falls through in place and
the loop closes with a bottom `bnez`/`bgtz` (plain, not likely). Mine (a `for`/`while`) jumps
to a bottom test (`slt; bnel`), places the body after the following code (often just before
the epilogue) or folds the decrement into a `bgtzl` delay slot. Usually with a `return` inside the loop.
Fix: write the guard and a do-while: `i = 0; if (i < len) { p = buf; do { ...; } while (++i < len); }`
and `if (len > 0) { do { len--; ... } while (len > 0); }`. Swapping if/else or ternary order
does not move the body; the loop form does.
Also: a stack local one slot too high (mine `0x6E`, orig `0x6C`) next to a buffer is a 4-byte
local typed too small: here `func_00130FD0` is memcpy, so the `u16` result is a `u32` copied
into and returned as `(u16)val` (still `lhu`). The lint refuses `(--x->f < 0)` (double-negate
false hit): `if ((x->f -= 1) < 0)` gives the same code; `x->f--; if (x->f < 0)` does not.
No guard at all (the body is entered unconditionally, e.g. a ctor/init loop `jal f; ...;
sltu $v0,$sX,$sY; bnez $v0,<top>; nop` with no `b` at entry): a bare `do { } while (p < end);`;
the `for` form adds the entry `b` to the bottom test.
Example: src/SLES_539.74/func_00105E30.c, src/CASINO/func_0046B6B0.c (no guard)
Solved: func_00105E30 (8 tries, 2026-10-26, Opus); func_0046B6B0 func_00476C40 (no-guard
do-while, 2026-10-28/29, Qwen factory-6)

## Indirect call through `$t9`: a C++ virtual call, vptr placed after the data
Sign: the diff is only the register of an indirect call: orig `lw $t9,N($a0); lw $t9,S($t9);
jalr $t9` (or `jr $t9` for a tail call), mine the same with `$v0`. Plain-C function pointers
(struct member, local, `(*fp)()`) always give `$v0`; only a C++ virtual call gives `$t9`.
Fix: a `.cpp`, functions inside `extern "C" { }`, a struct whose data members come first so
the vptr lands at N (`s32 data[N/4];` then the virtuals; with no data before them the vptr is
at 0) and the called method at slot S (first virtual is S=0x8, then +4 each), called as
`obj->method()`. If the function also stores the vtable first (a constructor), `struct C {
data; C(); virtual f(); }; C::C() { f(); }` gives the exact bytes but verify.py says `LINK`
until `__vt__1C` has an alias; to verify now, store the vptr through a twin struct with a
plain `void **vtbl` at N and `= D_<vtable>;`, then make the virtual call. Pass `-- -O3` to
try_match: without it the schedule (e.g. `daddu s0,a0` in the jalr delay slot) looks wrong.
Example: src/SLES_539.74/func_00218740.cpp, src/SLES_539.74/func_001BA940.cpp
Solved: func_00218740 (3 tries, 2026-10-27, Opus); func_0045F040 (2026-10-29, Qwen
factory-6 — vptr at +0x1B0 via `u8 pad0[0x1B0]`, slots 0x18/0x24 = 5th/8th virtual);
func_00166D90 func_00166E30 func_00167720 (2026-10-31, Qwen factory-1 — vptr mid-object at
0xC0 with fields stored past it at 0x130+: put the 0xC0 bytes of data and the virtuals in a
base class and the tail fields in a derived class, src/SLES_539.74/func_00166D90.cpp)

## Two vptr constants in `$v0`/`$v1` the wrong way round: compute the sub-object pointer first
Sign: a vbase constructor helper (vptr store at +N, `*(o+0)` = second vtable, then
`(o+M) - *(o+0)` stored at `+0x48`); the diff is only that the two `lui/addiu` vtable
addresses use `$v0` and `$v1` the other way round, and no statement order fixes it.
Fix: assign `sub = (char *)obj + M;` as the first statement inside `if (obj != 0)`, before
the vptr store, and use `sub` both in the delta `(u32)sub - h2` and in the later
`if (sub != 0)` sub-object build. Use two separate locals for the two `node->handle` loads.
If a matched twin in the same class family exists, copy it and change only the offsets.
Example: src/SLES_539.74/func_00103600.c, src/SLES_539.74/func_001036A0.c
Solved: func_00103600, func_001036A0 (first try from the twin, 2026-10-27, Opus)

## Register clusters swapped around an `or`/`addu`: write the operands in the other order
Sign: register-only diff, same schedule, whole groups of values swapped between two
registers (`$a1`/`$t1` here, even far up the function), and the commutative instruction
that joins two terms (`or $v1,$a1,$v1`, `addu`) prints the *same* registers on both sides,
but the term that lands in `rs` is the other value (orig: `rs` = the term loaded later).
Fix: swap the operands of `|`/`+` in the C (`(w->nreg << 28) | word | 0x4000` instead of
`word | (w->nreg << 28) | 0x4000`). CW colours the left operand's register first, and
that choice ripples back to every earlier value sharing the register. Check try_match got
`-- -O3` first, or the diff is unscheduled and misleading.
Example: src/SLES_539.74/func_0013F240.c
Solved: func_0013F240 (1st try, 2026-10-27, Opus)

## Two inline tests normalized twice, one shared `andi 0xFF`: `return A() && B() == 0;`
Sign: a `u8`/bool function whose body is an inlined test computed twice; after the first
test a *second* `sltu $v0,$zero,$v0` then `beqz` (no `beql`), after the second test
`xor $v0,$v0,$zero; sltiu $v0,$v0,1`, and both paths meet at one `b` with
`andi $v0,$v0,0xFF` in its delay slot (the false path of the first test carries its own
0 into that `andi`). An `if (A) return ...; return 0;` gives `andi`+`beql` instead.
Fix: one return of a logical AND of the two inline calls, the second compared `== 0`
(`!B()` gives `sltu; xori 1` instead of `xor; sltiu`). Keep the helper `static inline`
returning `s32` (`(w & mask) != 0`), plain C.
Example: src/SLES_539.74/func_00308250.c
Solved: func_00308250 (3rd try, 2026-10-27, Opus)

## Flag set with `daddiu $sN,$zero,1`, tested raw: a C++ `bool` in a `.cpp`
Sign: a found/ready flag in an `s` register, set with `daddiu $sN,$zero,0x1` (often in
the delay slot of a `b` out of a loop) where yours gives `addiu`, and the flag is later
tested with a plain `beql`/`bnel $sN,$zero` (no `andi 0xFF`). `s32`/`u32`/`s64` flags
give `addiu`; `u8` gives the `daddiu` but masks the test with `andi`.
Fix: make the file a `.cpp` (functions inside `extern "C" { }`), declare the flag
`bool`, write `found = false;` / `found = true;` and test `if (found)`. CW knows a bool
is 0/1, so it keeps the `daddiu` store and drops the mask.
Example: src/SLES_539.74/func_00294F40.cpp
Solved: func_00294F40 (1st try, 2026-10-27, Opus), func_00104890 (with the switch entry below),
func_0029B6C0 (`bool ret` for the `daddiu $s1,$zero,1` before `break`), func_001053A0,
func_00302890 (2026-11-03 Qwen factory-3; plain C works too: `u8` flag + **bare** `if (!flag)`
keeps the `daddiu` and drops the `andi` — only `== 0`/`!= 0` gets the mask; declare it first
so it takes `$s2`)

## `andi $r,$zero,0x1; sll $s,$r,N` in a bitfield RMW: the field is set to **0**, not 1
Sign: a `u8 : 1` read-modify-write `lbu; addiu -mask; and; or; sb` whose inserted value
is `andi $r,$zero,0x1` followed by `sll` by the bit position (one `andi` can feed several
`sll`s). `$zero & 1` is 0, so the bit is being cleared. Writing `= 1` folds to
`daddiu $r,$zero,1<<N`, and no RHS trick keeps the `andi`. A field set to 1 at
bit 0 shows as a plain `daddiu $r,$zero,1` instead.
Fix: write `f.bitN = 0;`. CW lowers a constant-0 bitfield store without folding it, so
you get exactly `andi $zero,1; sll; and; or` (it keeps the `or` with 0 too).
Example: src/SLES_539.74/func_0013FA20.c
Solved: func_0013FA20 (1st try, 2026-10-27, Opus)

## `sw $v0,N($s0); lw $v0,N($s0); sw $v0,N($s0)`: a member setter fed by a member getter
Sign: a field is stored, reloaded and stored again with identical encodings (notes call
it "the triplet" or "reload-and-restore"); `x = x` is lint-forbidden, and a static inline
`set(w, w->field)` in C folds the reload away (mine is 8 B short).
Fix: a `.cpp` (inside `extern "C" { }`) with inline member functions:
`void SetBase(char *b) { base = b; ... }` and `char *Base() const { return base; }`, then
`w->base = expr; w->SetBase(w->Base());`. Both the getter and the setter are needed: with
`w->SetBase(w->base)` the reload is still CSE'd. Same mechanism as "Field load CSE'd where
the original reloads". A non-void function that returns garbage on its early path
(`$v0` never set) is `return n;` with `n` not yet assigned; C++ refuses a bare `return;`.
Also pass try_match `--ver 3.0.1b151-050317 ... -- -O3 -Isrc`, or every delay slot is a `nop`.
Example: src/SLES_539.74/func_0013F330.cpp
Solved: func_0013F330 (3 tries, 2026-10-27, Opus)

## Last arm's else falls straight into `jr $ra`: `{ store; return; }` in that arm
Sign: an if/else whose two arms each end in their own if/else. The original's tail is
`b <join>; nop` / `b <join-1>; sw ..` (first arm's else stub) / `sw ..` falling into `jr $ra`
(the last arm's else stub, no branch). Mine has a `b` in that last stub as well (one word
longer, or the stubs look shifted by 4). Qwen's notes call it "structural" and blame the
register allocation, but first look at how the draft reads its fields: wrong registers
everywhere in an `M2C_FIELD(arg0, char **, N)` draft can come from the casts.
Fix: (1) read the object through a struct with named fields, as the matched siblings do
(that took func_0013F0E0 from score 94 to 5); (2) in the *last* arm only, write the guard
as an early return: `if (n1 <= 0 || n2 <= 0) { w->wp = end; return; }` and then the
stores. Keep the first arm as a plain if/else. An early return in the first arm, a single
store shared after the if/else, or `static inline` helpers for each arm all came out worse.
Example: src/SLES_539.74/func_0013F0E0.c
Solved: func_0013F0E0 (8 tries, 2026-10-27, Opus)

## Compare chain on constants, `b <default>` after it, one case body inline: a `switch`
Sign: a value is tested against a few constants in a row (`addiu $v1,$zero,K;
beql $a0,$v1,<L>` with a one-instruction body such as `addiu $a2,$zero,2` in each delay
slot), then `b <fail>` for the default, then *one* multi-instruction case body inline that
falls into the join. An if/else-if chain gives the same tests but turns the last one into
`bnel` to the failure and moves the long arm far away (after the other out-of-line blocks).
Fix: a `switch` with a `default:`. CW emits the tests in **reverse source order** of the
case labels and lays the bodies out in source order, so read the beql order backwards
(tests 4, 2, 1 → write `case 1:`, `case 2:`, `case 4:`, `default:`). Writing the cases
in test order gives the tests reversed and a bigger function. A value set in a case's delay
slot on both paths of an inner `if` (`beqz ..; addiu $a2,1`) is a plain `whence = 1;`
before that `if`.
Example: src/SLES_539.74/func_00104890.cpp
Solved: func_00104890 (5 tries, 2026-10-27, Opus), func_001053A0 (1st try, its word-seek twin;
a store in the delay slot of `beql $v0,$zero,<success>` is annulled on fall-through, so it
belongs at the top of the success block, not before the test), func_003112C0 (1st try,
2026-10-29, Opus: tests `2` then `1`, `b <return 0>`; each case is `if (call() != K) return 0;`
+ setup + `break;`, and the last case's body goes out of line with a `b` back into the shared
tail; Qwen's if/else-if chain gave the same tests but the wrong block order); func_00468F50
(2026-10-31, Qwen factory-6: chain 9 then 13 = `case 13:` before `case 9:`, which also lets the
case-9 loop fall into the shared exit), func_00327810 (2026-11-01, Qwen factory-3: tests
0x50,0x4F,0x4E,0x1A8 in reverse source order; the default value assigned before the `switch`),
func_00468610 (2026-11-02, Qwen factory-6: two cases, tests 0x22 then 0x21, `case 0x21:` written
first; m2c's `/* irregular */` switch already lists the arms in this order), func_0029C320
(2026-11-03, Opus, 3 tries: tests 1,4,2,3,0 = `case 0: case 3: case 2: case 4: <shared body>`
then `case 1:` last; the grouped labels reverse too. A "dead" `addiu $v0,$zero,K` in the first
`beql` delay slot that a later `jal` delay slot stores (`sw $v0,N($sp)`) is the case body's
first statement `x = K;`, placed before the call)

## Small then-block placed cold (after a return stub, `b` back) where the original has it inline
Sign: the original falls through a short `if` body (`bne a0,v1,skip; <body>; skip:`), but
mine branches forward (`beq`) to a copy of the body near the epilogue with a `b` back; often a
`return` stub before it gains a `b` (mine 4 bytes longer). Flipping the test (`!=` with an
empty then, constant on the left) changes nothing. Look at what comes *before* the block:
an early return such as `if (p == 0) return r;` followed by the rest of the function.
Fix: nest the rest under the positive test instead: `if (p != 0) { ...; if (n == 16) {..} ...; }
return r;`. The early return makes CW lay the remaining tail out as a separate region and
move the inner `if` body out of line; the nested form keeps it inline (func_00104FE0 went from
score 29 / 388 B to score 4 / 384 B with only this change).
Related, same function: two pointers sharing `u = base + (n + 1)` (`addiu a0,u,0x23` /
`addiu v1,u,0x24`, where mine derives one from the other with `addiu -1`): bump the count
first, `n++; setg(buf, buf + n - 1, buf + n);`. `buf + (n + 1) - 1` and `&buf[n]` did not.
Example: src/SLES_539.74/func_00104FE0.cpp
Solved: func_00104FE0 (about 25 tries over three sessions, 2026-10-27, Opus), func_00105B70
(its wide twin over 4-byte slots: func_00104FE0's C with `u32 buf_24[16]`, `n == 16` / `n = 1`
and a `u16` store matched on the first try, 2026-10-27, Opus; the `andi 0xFFFF` in the
`beqz gptr` delay slot is `u16 ch = result;` before the nested `if`); func_00465F20
func_00465E80 (2026-10-29, Qwen factory-6: bounds check `bltz $a1,<epi>; slti $at,$a1,N;
beqz $at,<epi>` with the body inline is `if (idx >= 0) { if (idx < N) { call; } }`, no
early return; `if (idx >= N) return;` inverts it and duplicates the epilogue)

## `bgez r; andi v,r,0xFF` / `beqz v; addiu v,v,-0x100` inline after a call: signed `r % 256`
Sign: straight after a `jal` (often `func_00132D38`, the rand), `bgez $v0, skip` with
`andi $v1,$v0,0xFF` in the delay slot, then `beqz $v1, skip; nop; addiu $v1,$v1,-0x100`,
`skip:` and a compare on `$v1`. Hand-written `v = r & 0xFF; if (r < 0 && v != 0) v -= 0x100;`
(nested or not) comes out `bltz` to an out-of-line copy and is 4-8 bytes longer. The same
shape with `0x1F` / `-0x20` (or any 2^n) is `% 32`.
Fix: it is CW's expansion of a signed modulo by a power of two: write `rand() % 256 < weight`
(`func_00132D38()` returning `s32`). No temporary needed.
Also seen in the same function: a loop index from an `s16`-returning callee re-sign-extended
(`dsll32/dsra32 16`) where the original uses `$v0` directly in a `bgezl`: declare the callee and
the local `s32`. And `sw $v0,0x288($s0)` with `addiu $s0,$s2,0xE0` in the `jal` delay slot,
where mine stores `0x368($s2)`: take `sub = &unit->sub;` and write
`sub->data = f(owner, sub->state);` (both through `sub`; `unit->sub.state` as the argument folds
the pointer away).
Example: src/SLES_539.74/func_0029B6C0.cpp
Solved: func_0029B6C0 (3 tries, 2026-10-27, Opus)

## `bnel $x,$zero,+3; <next>; b <epi>; daddu $v0,$zero,$zero` where the original is `beql $x,$zero,<epi>`
Sign: an early `if (x == 0) return 0;` (often inside a loop, `x` a value just loaded from a
table, e.g. a key/terminator) where the original has `beql $x,$zero,<far>` + `daddu $v0,$zero,$zero`
in the delay slot, but mine inverts it: `bnel $x,$zero,+3` with the next instruction (a call's
`daddu $a0,...`) in the delay slot, then `b <epilogue>; daddu $v0,$zero,$zero` (mine 4 bytes
longer, every later word shifted). Changing the loop form (for/while/goto, test in the condition,
break to a trailing `return 0`) changes nothing.
Fix: the tested value is a **pointer**: type the field/local `void *` (or the struct pointer it is)
and the callee parameter it is passed to. Note the opposite rule for `if (r) r->f = x;` stores
(SKILL.md: integer gives `bnel`+store); for the early-return guard, a pointer gives the `beql`.
Same file: a lookup result `entry` (pointer) tested for `-1` comes out `beql $a0,$zero` +
`addiu $v1,$zero,-1` only as `if (entry != 0) return entry->value; return -1;` (the
`if (entry == 0) return -1;` order gives `bnel`).
Example: src/SLES_539.74/func_003072A0.c (kind lookup = inline twin of func_003062B0)
Solved: func_003072A0 (9 tries, 2026-10-27, Opus), func_001B2F00 (call result `r` typed
`void *`; its twin func_001B2FB0 was already matched: check `src/` for the twin first, 2026-10-29, Opus)

## Unrolled `{type, ptr}` slot stores: keep the entry address with one reused pointer local
Sign: k unrolled `if (e->type == 3) *(f32 *)(e->ptr + 4) = v;` tests over an array of
8-byte `{s32 type; char *ptr;}` slots (script-VM output slots). The original materializes
each entry's address, `addiu $aN,$base,8` (0x10, ...) in the test's branch delay slot, then
loads `lw $v0,4($aN)` in the body; mine folds it to `lw $v0,0xC($base)` and is 8 B short per
slot. Often the last slot *is* folded (`0x1C($base)` directly) in the original too.
Fix: write each slot through one pointer local assigned on the line just before its test:
`sl = slots + 1; if (sl->type == 3) { *(f32 *)(sl->ptr + 4) = v; }`. Write a slot directly
(`slots[3].type`, `n->out[2].type`) where the original folds the offset; slot 0 is the same
either way. For float values from a local array, read each into a named `f32` on the line
before its test (`val1 = vals[1];`) so the `lwc1` lands in the test block, as the original.
For `{tag, bits}` inputs converted up front (`tag == 0 ? (f32)bits : *(f32 *)&bits`), give
the middle element its own local (`q = p + 1;`) and keep `bits` `s32` (`u32` gives the
unsigned-convert expansion). If the node base lands in the wrong register, check the
prototype: func_001DE300 has a second, unused `s32` argument, so the base goes to `$a1`.
A `static inline f32 get(Tagged *t) { if (t->tag == 0) return (f32)t->val.i; return t->val.f; }`
also works when it is passed the pointer local (`t = &arg0[1]; buf[1] = get(t);`); called
with `&arg0[1]` directly the offset folds again. When the whole slot block is materialized too
(`addiu $a0,$s0,0x18` in the first test's delay slot, then `8($a0)`, `0x14($a0)`), write the
locals in the caller (`p = t->a; v[0] = get(p); q = p + 1; v[1] = get(q); v[2] = get(&p[2]);`):
an inline `getvec(v, t->a)` helper folds every offset back onto `$s0`. Also: try_match.py defaults to 2.4 -O2.
Example: src/SLES_539.74/func_001DC5D0.c, src/SLES_539.74/func_001DE300.c, src/SLES_539.74/func_001C67B0.c
Solved: func_001DC5D0, func_001DE300 (2026-10-28, Qwen factory-1; checked 2026-10-29, Opus),
func_001C67B0 (5 tries, 2026-10-29, Opus), func_001C5590 (1st try from its twin
func_001C5DD0's C, 2026-10-29, Opus), func_001BCA30 (3 tries, 2026-10-29, Opus)

## `lb; dsll32 24` / `dsra32 24` around a byte compare in a string scan: an `s8` local
Sign: a loop over a `char *` string with `lb $v0,N(p)` in the test, `dsll32 $v0,$v0,24` in
the branch delay slot and `dsra32 $v0,$v0,24` at the top of the body, before a compare with
a constant (`'-'` = 0x2D); a second byte of the same string is compared with no shifts.
Comparing `*p == '-'` directly (`char *` or `s8 *`) gives no shift pair (mine 12 B short).
Fix: read the tested byte into a plain `s8` local in the loop condition and compare the
neighbour byte through the pointer: `s8 c; while ((c = *s) != 0) { if (c == '-' &&
*(s + 1) == '-') { break; } n++; s++; }`. In the same pair of functions, the null guards
`beql $a0,$zero,<stub>; daddu $v0,$zero,$zero` (stub just before `jr $ra`, `return 1` as
`b` over it) come from one combined `if (arg0 == 0 || arg1 == 0) { return 0; }`; two
separate `if`s give `beqz + nop` and a merged tail (8 B short).
Example: src/SLES_539.74/func_0014CE20.c
Solved: func_0014CE20 (2026-10-28, Qwen factory-1), func_0014A630 (its twin, 1st try from
func_0014CE20's C, 2026-10-29, Opus)

## `bgez r; sra v,r,n` / `addiu v,r,2^n-1; sra v,v,n` (plain `bgez`, not `bgezl`): signed `r / 2^n`
Sign: `bgez $a0, join` with `sra $v0,$a0,n` in the delay slot, then the fall-through
`addiu $v0,$a0,2^n-1; sra $v0,$v0,n`, `join:`. Hand-written
`if (r < 0) q = (r + 63) >> 6; else q = r >> 6;` (either order, or a ternary) gives
`bgezl`/`bltzl` or `slt`+`bnel` (1 word or more off). Often next to the `% 2^n` shape above
(`bgez; andi` / `beqz; addiu -2^n`).
Fix: it is CW's expansion of signed division by a power of two: write `r / 64` on an `s32`.
Round-up-to-64: `if (arg0 % 64 != 0) { arg0 = (arg0 / 64 + 1) * 64; } return arg0;`
The hand-written forms also change the layout: their extra `bltz` block keeps an
`if (x) { fixup; } next;` fixup inline where the original lays it cold with a `b` back to
`next` (func_0014E0B0), and hand-written `%`/`/` sign fixups made every guard of
func_00140DD0 come out cold (30-40 B long, "structural"); `/`, `%` and a `switch` matched first try.
Example: src/SLES_539.74/func_0022AB70.c
Solved: func_0022AB70 (1st try, 2026-10-29, Opus; byte-identical twin at 0x00168840);
func_0014E0B0 and its twin func_0014E030 (2026-10-29, Qwen factory-1), func_00140DD0 (2026-11-01, Qwen factory-1)

## `beql`/`bc1tl`/`bc1fl` chains whose delay slots load 0/1 into one register, then a join: an inline helper with `return`s
Sign: a value (a node pointer, a 0/1 flag) set by a chain of tests where each **likely**
branch carries the result in its delay slot (`beql $a1,$zero,J; daddu $a1,$zero,$zero`,
`bc1tl J; addiu $v1,$zero,1`, `bc1fl J; daddu $v1,$zero,$zero`, last arm `b J; <const>`), all
arms meeting at one join that stores/tests the value. Writing it with `if/else` arms assigning
a local gives plain `beqz`+`nop` and `bc1f`+`nop` skips, the arms reordered or duplicated.
Fix: put the chain in a `static inline` helper that returns each value early
(`Node *n = l->cur; if (n == NULL) return NULL; l->cur = n->next; return n->item;`), and
call it as `x = Helper(...)`. For float tests pass the **values** as parameters (`InRange(*val,
n->lo, n->hi)`), not the struct: that fixes the load order and the `$f0/$f1/$f2` allocation.
Branch sense per test: a `bc1t` to the out-of-line arm came from `if (!(hi <= lo)) { inline arm }`;
a final `bc1tl J; 1` then `b J; 0` came from `if (v >= hi) return 0; return 1;` (the
`if (v < hi) return 1; return 0;` order gives `bc1fl; 0`).
Example: src/SLES_539.74/func_001F2670.c
Solved: func_001F2670 (7 tries, 2026-10-29, Opus; twin func_001F2760 still open)

## Two back-to-back loops, the first one's cursor/value/end registers swapped: give the second loop its own pointer
Sign: two consecutive pointer loops (fill/copy) where the second starts where the first
ends; register-only diff confined to the **first** loop, whose cursor/value/end cluster
takes the second loop's registers (mine loop1 `a1/a0/v1`, orig `a0/v1/a1`), and the
original's second-loop cursor is the first loop's END register (`addiu $a1,$s0,END`
reused, no copy). One shared `p` continued across both loops gives the swap.
Fix: a separate local for the second loop, initialised from the same address as the first
loop's end: `p = &s->a[0]; do { ... p++; } while (p < &s->a[4]); q = &s->a[4]; do { ...
q++; } while (q < &s->a[8]);`. CW then reuses the END value as `q`'s start. Bottom-tested
loops with no `b` at entry come from `do { } while`, not `for`/`while`.
Example: src/SLES_539.74/func_00181030.cpp
Solved: func_00181030 (first try, 2026-10-29, Opus)

## Compare chain skips `$a0` (constants and the tested value in `$a1`/`$a2`), bare `jal`s with no `daddu $a0`: those callees take `arg0`
Sign: a dispatcher copies `arg0` to `$s0`, then its compare chain keeps the tested value and
the constants in `$a1`/`$a2`/`$v1` and never touches `$a0`; some arms are `jal f; nop` with no
argument set-up while others do `jal g; daddu $a0,$s0,$zero`. Mine is register-only off: the
chain takes `$a0` (`addiu $a0,$zero,1`, value in `$a1`) because my prototypes for the bare
calls take nothing. `$a0` still holds `arg0` there, so CW passes it with no move.
Fix: give every bare-`jal` callee the `arg0` parameter and pass it (`f(arg0);`), even where
m2c wrote `f()`; the callee's own file often confirms it (func_00296AF0 takes `s32 arg0`).
Also: this draft looked 36 bytes long and "structural" at try_match's default -O2; with
`-- -O3` the plain if/else-if chain was already register-only.
Example: src/SLES_539.74/func_00296BD0.c
Solved: func_00296BD0 (7 tries, 2026-10-29, Opus; mh2 catalogue "A switch value in a2 where yours has a1")

## `subu $v0,$sN,$v0` right after a `jal` whose delay slot is `daddu $sN,$v0,$zero`: two different call results, not a self-difference
Sign: `jal f; lw $a0,..` then `daddu $a0,$sX,$zero; jal g; daddu $sX,$v0,$zero` then
`subu $v0,$sX,$v0; blezl ...`. The note says "sX == v0, always 0, CW folded my version and
dropped the whole block (output much shorter)". Wrong reading: the delay slot runs *before*
`g`, so `$sX` holds `f`'s result and `$v0` after the call is `g`'s. Also seen with it: a
callee defined as `s16` but used with no `dsll32/dsra32` after its `jal` in this TU.
Fix: `gain = f(node->obj) - g(obj, 0);` (the `daddu $a0,$sX` before the delay slot means `obj`
was cached in `$sX` from an earlier compare). Declare the unextended callee `extern s32`.
`blezl $sN; daddu $v0,$zero,0; addiu $v0,$zero,1` at the end is `if (best > 0) return 1;
return 0;` (`return best > 0;` gives `slt`). Node/best registers swapped: reorder the locals'
declarations (here `best` first).
Example: src/SLES_539.74/func_00292F60.c
Solved: func_00292F60 (5 tries, 2026-10-29, Opus; no mh2 entry needed), func_0046A6D0
(2026-10-31, Qwen factory-6: `daddu $s1,$v0` in the second of two bare `jal`s is
`handle = A(); B();`, not `A(); handle = B();`)

## `if (addr != 0) { push }` after early returns goes out of line (`bnez` far + `b` back): make `addr` a pointer
Sign: an `int`-typed address computed as `base + (count << 4)` (later masked `& 0x0FFFFFFF`
via `dsll32/dsrl32 4`) is tested `if (addr != 0)` around a short store block; the original
has `beqz $sN, +N` and the block inline, mine has `bnez $sN` to a cold copy near the epilogue
with a `b` back, and an extra `b` before the `return 1` stub (mine 8 bytes longer). Flipping
the test, an empty then, constant-left, nesting under positive tests, an inline helper: no change.
Fix: type the address as a pointer (`u128 *rec = (u128 *)w->base + w->count;`, index it as
`rec[idx] = 0;`, mask with `(u32)rec & 0x0FFFFFFF`). CW lays out a null-pointer test inline
where it moves an integer `!= 0` test's body cold. The `sll 4; addu` of `rec + (idx << 4)` is
`rec[idx]` on the pointer.
Also, same function: `mtc1 $zero,$f0; c.le.s $f20,$f0; bc1t skip` (orig) vs mine
`c.lt.s $f0,$f20; bc1f` is `if (!(amount <= 0.0f)) call;`, not `0.0f < amount`.
Example: src/SLES_539.74/func_001419A0.c
Solved: func_001419A0 (5 tries, 2026-10-29, Opus; no mh2 entry needed), func_0026BD00
(2026-10-30, Qwen factory-2: `if (o->f != 0) free_like(o->f);` before a store tail went cold
with the tail's first store duplicated; `void *f` field + `void free_like(void *)` kept it
inline), func_004689C0 (2026-10-30, Qwen factory-6: an `s32` global tested `!= 0` inverted the
if/else, declared `extern char *D_g` it gives `beqz` + hot path inline)

## `slt $at,$v0,$zero; beql $at,$zero` on a call result where mine has `bgezl $v0`: write `0 <= r`
Sign: a signed test of a call result against zero. The original computes `slt $at,$v0,$zero`
and branches on `$at` (`beql $at,$zero,<hit>`, `bnez $at`...); mine branches on `$v0` itself
(`bgezl`/`bltz`), one word shorter. `r >= 0`, `!(r < 0)` and a named temp all give `bgezl`.
Fix: put the constant on the left: `if (0 <= f(...))`. CW then lowers it as a general `slt`
into `$at`. (`0 < r` likewise gives `slt $at,$zero,$v0`.)
Also, same function: a flag set to a constant in the delay slot of a `jal`, then zeroed in a
`beql $sN,$zero` delay slot after the call, is `flag = 0xC4; h = f(); if (h == NULL) flag = 0;`
(the assignment written before the call; after it, CW puts the test cold, and `h ? 0xC4 : 0`
gives `movz`). The saved registers and stack slots were in reverse order until the locals were
declared in reverse order (see "Float temporaries swapped").
Example: src/SLES_539.74/func_00302FB0.c
Solved: func_00302FB0 (4 tries, 2026-10-29, Opus; no mh2 entry needed)
Not for `> 0`: `blezl $sX,<cold>` with the cold arm's arg load in the delay slot is the plain
`if (r > 0)`; `0 < r` gives `slt $at,$zero,$sX; beql` (one word more). func_00467D20
(2026-10-30, Qwen factory-6, src/SHOP/func_00467D20.c)

## Stack arrays/locals at each other's offsets, frame 0x10 too big: declare them in reverse
Sign: same code, but the `addiu $aN,$sp,X` addresses of two local buffers are swapped (mine
puts the first-declared array lowest) and my frame is bigger by padding (`-0x100` vs `-0xF0`).
Fix: CW stacks locals in **reverse declaration order** (last declared lowest), so declare the
one at the highest offset first: original `key@0x40`, `query@0x90`, `out@0xEC` is
`s32 out; char query[0x5C]; char key[0x50];`. The padding went away with the right order;
no need to change the array types.
Example: src/SLES_539.74/func_003112C0.c
Solved: func_003112C0 (2nd try, 2026-10-29, Opus; no mh2 entry needed)

## An 8x unrolled copy loop (sltiu 9 pre-test + remainder loop): library code at `-O4,p`
Sign: a counted copy with `sltu $at,$zero,n` + `beqz` guard, `sltiu $at,n,0x9` + `bnez` to a
1x remainder loop, `addiu bound,n,-0x8`, then a body of 8 copies with pointers bumped by 8
elements (`addiu $v1,$t0,0x1C` hoisted, the 8th `sh` in the back-edge delay slot). Notes call
it "manual 8-way unroll" and hand-unrolled C never gets the shape. Seen in the MSL/iostream
area (0x100000-0x108000).
Fix: it is CW's own unroller, which `-O3` does not run on this loop: put `// flags: -O4,p` on
line 2 and write a plain `for (i = 0; i < (u32)total; i++) *dst++ = *cur++;` with a `u32 i`.
A copy that moves only part of each element (`lhu`/`sh` on 4-byte entries) is an inline
`operator=` copying that one member; it also gives the remainder's `daddu $a1,$t1` copy.
A 2-word register-only diff at a virtual call (the loaded char in `$a0` vs `$a1`) means the
virtual takes that char as its argument (`overflow(c)`), with `c` an `s32` (a `u16` adds `andi`).
Example: src/SLES_539.74/func_00103C10.cpp
Solved: func_00103C10 (about 12 tries, 2026-10-29, Opus; mh2 "Loops" unroll entry pointed at it)

## `slti $v0`/`bnez $v0` where the original has `slti $at`/`bnez $at`: write the bound one off (`<=`, `>`)
Sign: a register-only diff at a compare against a constant: mine computes the test into a
real register (`slti $v0,$s0,0x2`, `slti $v0,$v1,-0x31`), the original into `$at`; often the
value under test then also sits in another register (`$v1` vs `$v0`) for the whole function.
Fix: CW uses `$at` when it had to rewrite the comparison itself. Write the same test with the
constant one off: `n < 2` -> `n <= 1`, `d >= -0x31` -> `d > -0x32`, `t < 0` -> `t <= -1`.
The register of the tested value usually comes right with it. (`0 <= x` constant-left is the
`slt $at,$zero,x` variant of the same rule.)
Same rule against a variable or for unsigned tests: the second test of `i >= 0 || i < count`
in `$at` is `count > i`; `sltiu $at,$v0,0x21; bnez $at` for a length guard is `if (n > 0x20)`
on a `u32`, not `>= 0x21`. A range guard whose `slti $at,n,0x0` is duplicated into both arms
of a preceding select (and tested once after the join with `bnez $at`) is `if (-1 < n && n < 4)`:
`n >= 0` fuses into one `bltz`, `0 <= n` gives `slt $at,$sN,$zero` (wrong opcode).
Example: src/SLES_539.74/func_001F0050.c, src/SLES_539.74/func_00164550.c,
src/SLES_539.74/func_00338080.c, src/BATTLE/func_00468550.c
Solved: func_001F0050 func_00164550 func_001A6450 (2026-11-01, Opus); func_00338080
(2026-10-30, Qwen factory-3), func_004607A0 func_00468550 func_00468490 (2026-10-28..30, Qwen
factory-6), func_00164200 func_00164160 (`<= -50` for `< -49`, 2026-10-31, Qwen factory-1),
func_0020E1A0 (four `n >= A && n <= B` ranges after a jump-table switch; the `tools/jtbl.py
--m2c` draft with `void *` params also fixed an `$s1`/`$s2` arg swap, 2026-11-02, Opus),
func_0014E360 (`sltiu $v0,gap,2` in a `beql` delay slot: `u32 gap > 1` for `>= 2`; it also
moved the hoisted mode constants 1/2/3 into `$a2`/`$v1`/`$v0`, 2026-11-02, Opus)

## Free-slot search + head/tail list append, `else n = NULL` in m2c: one inline helper with `goto found`
Sign: `b` into a loop over N-byte slots (`lw $v1,0($t0)`; `beqz` -> `sw $zero,next($t0)`),
`daddu $t0,$zero,$zero` after it, then `lw tail; beqz; sw n,next(tail); sw n,tail(pool);
sw $zero,next(n); lw head; beqz -> sw n,head(pool)`, then a second `beqz n` before the body.
m2c's draft has `goto loop`, `} else { var = NULL; }` and the null test twice.
Fix: one `static inline Node *node_add(NodePool *pool, s32 *index)` holding both halves: a
`for` loop that sets `n->next = NULL` and `goto found`s, `n = NULL;` after it, `found:
*index = i; if (n == NULL) return NULL;` then the append; the caller tests `n != NULL`.
Two nested inlines (find called from add) get outlined; two separate ones lay the blocks out
differently. If the original's last statement goes out of line with a `b` back, try
`if (n == NULL) return;` in the caller instead of wrapping the body.
Example: src/SLES_539.74/func_001A3900.c (0x50 slots), src/SLES_539.74/func_001A6450.c (0x60)
Solved: func_001A3900 func_001A3750 func_001A6450 (2026-11-01, Opus). Open: the 0x60-slot
siblings whose original uses `beql` for every one-instruction `if` (func_001A6360,
func_001A6710, ...): notes/needs-claude/func_001A6710.md

## `addiu/daddu $t0..$t2` in a `jal` delay slot, or a callee reading `$t0..$t2` with no set-up: parameters 5 to 7
Sign: a call's delay slot sets `$t0` (`addiu $t0,$zero,K`, `daddu $t0,$a2,$zero`,
`addiu $t0,$vX,-K`) and the value looks dead (the next block reloads `$t0`); or a callee
reads `$t0`/`$t1`/`$t2` at entry before writing them. A 4-argument prototype loses those words
(CLASS structural, everything after shifts).
Fix: the EE ABI passes arguments 5..8 in `$t0..$t3`. Declare the callee with the extra
parameters (`M2C_UNK func_379760(void *, M2C_UNK *, s32, s32, s32);`) and pass them like any
argument; CW schedules the `$t0` set-up into the delay slot itself and recomputes a shared
expression per call. In the callee, declare plain extra parameters. Window buffers passed as
`addiu $a0,$sp,0x20` need 16-byte alignment: give the struct a `u128` first member (mwccps2
rejects `__attribute__((aligned(16)))`).
Example: src/SHOP/func_004626B0.c, src/MENU/func_0046D4E0.c, src/CASINO/func_0046C200.c
Solved: func_004626B0 (2026-10-30), func_0046C200 (2026-10-31), func_0046D4E0 (2026-11-01),
all Qwen factory-6

## Call guard `jal f; beql $v0,$zero,<epi>; daddu $v0,$zero,$zero` then the second call inline: `if (!r) { r = 0; } else { r = g(...); }`
Sign: a call result tested against 0 whose zero path branches to the shared epilogue with
`v0 = 0` in the `beql` delay slot, the nonzero path falling into a second call. Mine
(`if (r == 0) return 0; return g(...);`) gives `bnez` plus a private `b <epi>; daddu $v0,$zero,$zero`
stub, 8 B long; `if (r != 0) r = g(...); return r;` is worse.
Fix: `if (!r) { r = 0; } else { r = g(...); } return r;`: the `!` puts the zero arm on the
branch and the (already true) `r = 0;` becomes the delay-slot `daddu`. `r` can still be passed
to `g`. Same family, a nonzero constant: `addiu $v0,$zero,K; bnel $v1,$v0,<epi>; lw $v0,A` then
`b <epi>; lw $v0,B` is `if (g == K) { return B; } return A;` (the `!= K` spelling gives `beql`
with the two loads swapped); in an if/else-if chain write the `== 0` arm first.
Example: src/SLES_539.74/func_001B2DC0.c, src/SLES_539.74/func_00182260.c
Solved: func_001B2DC0 func_001B2E60 (2026-10-28), func_001CF460 (2026-10-29), func_00182260
func_001822C0 (2026-10-29), func_00159EB0 (2026-10-31), all Qwen factory-1

## Search with a shared tail: `beql` + the store in the delay slot at both the null guard and the tail
Sign: a search whose null guard, hit paths and loop exit meet at one tail `return r ? r + off : 0`
(or a `-1` default). The original has `beql $aN,$zero,<tail>; daddu $rN,$zero,$zero` at the guard
and `beql $rN,$zero,<jr>; daddu $v0,$zero,$zero` + fall-through `addiu $v0,$rN,off` at the tail;
mine has a plain `beqz` with the zero CSE'd above it and an inverted tail `bnel`. For a `-1`
default the original's entry is `beqz base,<cold>; addiu $v0,$zero,-1` with the null arm out of line.
Fix: zero in the guard's then arm, `if (p == 0) { r = 0; } else { ...loop...; r = 0; }`, and
the tail `if (r != 0) { return r + off; } return 0;`. For the `-1` default route the result
through a local: `ret = -1;` as the first statement, `if (e != 0) { ret = e->val; }`, one
`return ret;` (`if (e != 0) return ...; return -1;` never hoists the `-1`).
Example: src/SLES_539.74/func_003397F0.c, src/SLES_539.74/func_00339950.c
Solved: func_003397F0 func_00339B00 func_00339950 func_00339A40 (2026-10-30, Qwen factory-3)

## Select whose arm order or tail placement is wrong: write it as one ternary
Sign: (a) a two-arm select where each arm is one op (`v = (s32)f` / `v = i`): the original has
`bnel` with the else load in its delay slot and falls from the then arm into the join, mine adds
`b <join>; nop` (8 B long). (b) two real arms feeding one shared tail (`return (f32)q / K;`): the
original ends the inline arm with `b <tail>; mflo` and puts the tail last after the cold arm; mine
places the tail right after the inline arm and adds a `b` back (8 B long).
Fix: one ternary, the inline arm's expression first:
`v = (e->isFloat == 1) ? (s32)e->v.f : e->v.i;`,
`q = (v > 0) ? ((v - 49) << 7) / 78 : ((v + 50) << 7) / 78;`. Keep if/else for arms that are
real blocks with no shared tail. Tagged `{type; union {i; f}}` float reads: a `bnel`-to-join
with `lwc1` in the delay slot is the ternary `fz = t->type == 0 ? (f32)t->v.i : t->v.f;`; a
plain `bnez` with `addiu reg,base,8` in the delay slot is the if/else statement into a named
`f32` then a separate store, with the bases taken from a running pointer local (`ty = tx + 1`).
Example: src/SLES_539.74/func_001C57D0.c, src/SLES_539.74/func_00164200.c, src/SLES_539.74/func_0023E5C0.c
Solved: func_001C57D0 func_001C6120 (2026-10-29), func_00164200 func_00164160 func_001642A0
func_00164340 (2026-10-31), Qwen factory-1; func_0023E5C0 func_0023EE10 func_00239260
func_0023FE50 (2026-10-29/30, Qwen factory-2); func_001C7620 (2026-10-29, Qwen factory-1: the tag
test stays through the arg, `*(s32 *)(arg0 + 8) == 0`, only the two value reads go through
`y = (Val *)(arg0 + 8);`), func_0023BA00 (2026-11-02, Qwen factory-2: `Arg *ap = &args[1];`,
not `&args[1].value`, which folds the `+4` into the `addiu`; one `f32 val;` for both arms and
the member store after the if/else)

## Count-down loop closes with `bnez` where mine has `bgtz`: a `u32` counter
Sign: score 1, only the back-edge word differs: original `bnez $n,<loop>`, mine `bgtz`
(`do { *p++ = 0; } while (--n != 0)`-shaped clear loop).
Fix: declare the counter `u32`; a signed counter makes CW turn `!= 0` into `> 0`.
Example: src/SLES_539.74/func_00224680.c
Solved: func_00224680 func_00225300 (2026-10-31, Qwen factory-2)

## A store the obvious C puts once after an if/else or switch, stored at the end of every arm in the original
Sign: each arm ends with the same `sw` (one in its `b <join>` delay slot, its `lui` hoisted to the
arm top), the join block is bare; mine has one store in the join (4-8 B short).
Fix: write the assignment in every arm, before each `break;` or arm end.
Example: src/SLES_539.74/func_001DE1A0.c
Solved: func_001DE1A0 (2026-10-29, Qwen factory-1), func_0034E4F0 (2026-10-30, Qwen factory-3)

## Stored `!r` flag: `sltu; xori 0x1; andi 0xFF` once, stored from that register: `(u8)` on an `s32` local
Sign: `sltu $v0,$zero,$v0; xori $a0,$v0,0x1`, one `andi $a0,$a0,0xFF` (often in a later branch
delay slot), then `sw $a0,N(..)`. A `u8` local gives two `andi`; `(u8)(r == 0)` folds to `sltiu`.
Fix: `s32 flag; flag = (u8)!(0 < r);` with `u32 r` (or `(u8)((r != 0) ^ 1)` in a `.cpp`);
`^ 1` also keeps a branch test materialized: `while ((0 < D_x) ^ 1)` gives
`sltu; xori; bnez` where `!(0 < x)` folds to `beqz`.
Example: src/SLES_539.74/func_001C78F0.c, src/BATTLE/func_0046B790.cpp
Solved: func_001C78F0 (2026-10-29, Qwen factory-1), func_0046B790 (2026-10-29, Qwen factory-6),
func_00163380 (2026-10-31, Qwen factory-1), func_00160120 (loop test on a `u32` call result,
`while ((0 < f(buf, &g)) ^ 1)` gives `sltu; xori; bnel` back to the body; 1st try, 2026-11-03, Opus)

## Cold call in an `else` with its arg load in the `beql`/`bnel` delay slot: positive test, body first
Sign: `slt $at,$v0,$v1; beql $at,$zero,<far>; lw $a0,N($s0)` (or a `bnel` on a global byte), body
inline, the out-of-line block a call whose first arg is that delay-slot load. Mine, written as
an early return (`if (x >= g) { cold(); return; } body;`), puts the cold call inline.
Fix: `if (x < g) { body } else { cold(...); }`: the hot arm first, the cold call in the `else`.
For a byte flag test pick the polarity that makes the long arm the `else`
(`if (D_x == 0) { hot } else { long }`).
Example: src/SHOP/func_00466790.c
Solved: func_00466790 (2026-10-30), func_0046A360 (2026-10-31), Qwen factory-6

## `argN + K` or `K - (f() >> n)` kept in one register: assign it to a named local once
Sign: the original computes `argN + K` once into `$sX` and passes `$sX` at every call; mine
reassigns the parameter or inlines the sum and gets an `addiu` at every call site. Or a tail
`return K - (f(...) >> n);` / call arg where the original shifts `$v0` in place then
`li` + `subu $v0,$v0,$v1`, mine the other order.
Fix: a fresh local assigned once, `t = arg0 + 2;` (a parameter's second web is rematerialized,
a declared local gets an `$sX`). For the shift, put the call result in a local: as a return,
`t = f(...) >> 1; return K - t;` (one assignment; `t = f(); t = t >> 1;` keeps the wrong
order); as a call argument, `half = f(...); g(w, 0x2736, 0x66 - (half >> 1));`. Try both.
Example: src/SHOP/func_0046A320.c, src/SHOP/func_00464530.c
Solved: func_0046A320 (2026-10-31), func_00464530 (2026-11-01), Qwen factory-6

## Join block `b <epi>; daddu $v0,$v1,$zero` with the other arm placed after it and `b` back: join variable + inline member
Sign: a two-way result where the original keeps the value in `$v1` on both arms and copies it
once in a shared join block (`b <epilogue>; daddu $v0,$v1,$zero`); one arm falls into the join
(often the `-1` already in `$v1` from the compare, the `bnel` delay-slot load nullified), the
other is laid out after it and ends `b <join>; <last op>` (e.g. `lbu $v1,0($v1)`). Mine has
the copy at the end of the epilogue (`ld ra; daddu v0,v1`) and the second arm falls into it,
or `lbu $v0` direct, or `bne` instead of `bnel` (score 4-5, same size). Typical of streambuf
code: `uflow` = `underflow() == EOF ? EOF : *gptr++` (vtable +0x24, gptr at +0x08).
Fix: a single `s32 c;` assigned in an if/else and returned once, the test through a
`static inline bool is_eof(s32 c)` helper, and the post-increment through an **inline member
function** (`u8 *gbump_post() { return gptr++; }`, `c = *s->gbump_post();`). The ternary, early
return, `c = f(); if (c != -1) c = ...`, plain `*s->gptr++` and `gptr()`+`gbump(1)` (reloads
the field) each leave 4-6 words off. See also the inline member accessors entry above.
Example: src/SLES_539.74/func_00103910.cpp
Solved: func_00103910 (about 9 tries, 2026-11-02, Opus)

## Float compare chain with plain `bc1t`/`bc1f` + `nop` (no `bc1tl`), the changed-value body inline after the first test: `if (a != b || c != d || e != f) { body }`
Sign: a "set if changed" (vector setter, colour, position): `c.eq.s; bc1t <next test>; nop`,
the copy body (`lq/sq`, a dirty flag `sb` **before** `b <ret>; nop`) falls through after the
first test, the later tests laid out after it with `bc1f` back to the body and a final
`bc1t <jr ra>; nop; b <body+4>; lq` (the first body word cross-jumped). Mine has
`bc1tl` with the next `lwc1` hoisted into its delay slot and the flag `sb` in the `b` delay
slot: that is the `if (x == x && y == y && z == z) return; body;` spelling.
Fix: write the test positively around the body, `if (p->x != v->x || p->y != v->y || p->z != v->z)
{ copy; dirty = 1; }`. If a null/first-use arm comes before it, end that arm with its own
`return;` (an `else if` makes the last `bc1t` land on the body's `b <ret>` instead of `jr ra`,
score 1). A first-use init that the original stores then reloads (`sw p,0x14(a0)` ... `lw v1,0x14(a0)`)
goes through an inline member `void InitPos() { pos = &buf; flags... }` then `n->pos->q = v->q`.
Example: src/SLES_539.74/func_0014AA80.cpp
Solved: func_0014AA80 (7 tries, 2026-11-02, Opus)

## Search loop whose call-and-test block sits after the tail with `b <tail>; nop`, and a bare `daddu $s0,$zero,$zero` on the loop exit: an inline find helper with `return p;`
Sign: a guarded record scan (`beql g,$zero,<tail>; daddu $s0,$zero,$zero`, then `while (i < N)`
with `bnel $v0,$zero,<call>` into a block **after** the caller's tail: `jal f; ...; bnez $v0,<incr>;
nop; b <tail>; nop`), the loop exit falling into `daddu $s0,$zero,$zero` right before the tail
`beql $s0,$zero,<epi>`. Mine (`goto found` / `break` + `p = 0;` in one function) lays the call
block between the loop and the tail, 8 B short, with the `p = 0` skipped by a `b`.
Fix: move the search into `static inline Entry *find(char *name)`: `if (g == 0) return 0;`, the
loop with `if (p->a != 0) { if (f(p->name, name) == 0) return p; }`, `return 0;` at the end. The
caller does `p = find(arg0); if (p == 0) return 0; ...`. The inline's returns become the join
the original has, and CW places the hit block cold.
Example: src/SLES_539.74/func_00161F70.c
Solved: func_00161F70 (first try, 2026-11-02, Opus)

## Integer temporaries in `$a0`/`$a1`/`$v1` swapped, or a store late in the `jal` delay slot: try every local declaration order, put the store before the call
Sign: same size and schedule, but an index, a copy pointer and a counter sit in each other's
argument/temp registers (`addiu $a1,$v0,-1` vs mine `$a0`; `lb $v0,0($a0)` vs `0($a1)`), and/or
a `*dst = 0` that the original stores in the delay slot of the following `jal` while mine stores
it earlier or after a `b`. Fix: a store can only land in a call's delay slot if the C writes it
**before** the call (`*dir = 0; strcpy(name, &path[i + 1]);`), and an if/else beats an early
`return` for the shared exit stub. For the registers, permute the order the locals are declared
in (3 locals = 6 orders, one try each): `src, i, n` and `i, n, src` were wrong, `i, src, n`
matched. `&path[i + 1]` vs `path + i + 1` also changes the tail (`addiu v0,i,1; addu a1,path,v0`).
Example: src/SLES_539.74/func_00161BA0.c
Solved: func_00161BA0 (4 tries, 2026-11-02, Opus), func_00162BC0 (loop pointer/counter in
`$s1`/`$s0` swapped: declare `u8 *e;` before `s32 i;`; 2nd try, 2026-11-02, Opus),
func_0014E360 (six loop values in `$t2..$t7` rotated; declaring them in the reverse of the
original's `$t` order, `found, found_node, best, gap, end, next`, matched first try, 2026-11-02, Opus),
func_00160120 (`i++` / `G = 2` written before `sleep(10000)` lands them in its delay slot with the
arg load before the `jal`; 2nd try, 2026-11-03, Opus)

## `addiu $v0,$zero,K` between `addiu $sp` and the `sd $ra` saves, `sw $v0,%gp_rel(G)` in the first `jal`'s delay slot: `G = K;` before the call
Sign: a constant loaded before the frame saves, apparently dead, and a gp-relative `sw $v0` in
the delay slot of the first call (`jal PollSema; sw $v0,%gp_rel(D_003E0308)`). `$v0` there is
not the call result: the store runs before the call. Fix: the first statement is a plain
global store of the constant, `D_003E0308 = 1; if (PollSema(D_003DFBA0) < 0) ...`. CW hoists
the `li` into the prologue and the store into the delay slot. Also read every delay-slot load
of a call's `$a0` as that call's argument (`jal WaitSema; lw $a0,%gp_rel(D_003DFBA4)` is
`WaitSema(D_003DFBA4)`, not a loop-invariant local). If your draft shows `jal; nop` everywhere,
check that you compared with `-- -O3`: the default flags do not fill delay slots.
Example: src/SLES_539.74/func_00162BC0.c (twins func_00162CA0, func_00162D30 store 0)
Solved: func_00162BC0 (2 tries, 2026-11-02, Opus; Qwen's note had read the `li` as dead code)

## `addu $v1,$idx,$base` (index term in `rs`) for an array slot address: byte offset from the array member
Sign: register-only diff of one word, the address of a struct-array element (`sll $v1,$v1,2`
then `addu`), where the original puts the scaled index first (`addu $v1,$v1,$a0`) and every
`&s->arr[i]`, `s->arr + i`, `i + s->arr`, `(char *)s + 0x30 + i * 4` gives base first.
Fix: take the byte offset from the array member itself:
`slot = (Node **)((u8 *)s->arr + i * 4);` (either operand order in C works). Then the
`lw 0x30` / `addiu 0x30` fold off the indexed sum as in the original. Also: Qwen's note had
read a `b; sw` delay-slot difference that was only the default try_match flags; run
try_match with `--ver 3.0.1b151-050317 ... -- -O3 -Isrc` before trusting a scheduling diff.
Example: src/SLES_539.74/func_0015B190.c
Solved: func_0015B190 (8 tries, 2026-11-02, Opus; declaration order cur/prev/found via a permutation script fixed the rest),
func_00327A70 (2026-10-30, Qwen factory-3: two scaled terms, row and column; a typed member
array `struct { u8 pad[0x40]; f32 vals[2][7]; } *t; v = t->vals[mode == 0][i];` put both
index-first and kept 0x40 in the `lwc1`)

## `lwc1 $fN,%gp_rel(D)($gp)` above the `sd $ra` save (or above stack stores): the global is a float literal, declare it `const`
Sign: a gp-relative float load scheduled into the prologue, before `sd $ra` and the frame's
first stores, while yours lands after them in every statement order (a load never passes a
store in CW's scheduler, the `sd $ra` included). Look at the data: a lone `.float` in `.sdata`
with no writer (here 0.01227 = pi/256) is a literal CW put in the gp pool. A literal is not a
memory read, so it schedules first; `val = 0.012271847f;` gives the code but `.lit4` does not
link (R_MIPS_LITERAL). Fix: `extern const f32 D __attribute__((section(".sdata")));` -- const
makes the load free to move, the section keeps it gp-relative (plain `const` alone becomes
`lui`/`lwc1`, 4 bytes longer).
Example: src/SLES_539.74/func_001C65D0.c
Solved: func_001C65D0 (6 tries, 2026-11-02, Opus; Qwen had tried every statement order)

## streambuf byte loop whose virtual-call arm sits at the tail (after the bulk copy, `b` back + `nop; nop`): `-O4,p` + an inline `gbump_post()` member
Sign: library streambuf code (0x1029xx-0x105xxx, get area at +0x04/+0x08/+0x0C, vptr at +0x00).
In a read loop, `sltu; beql $at,$zero,<far>; lw $t9,0($sN)`, the load arm `lw; addiu; sw; lbu $v0;
nop` **falls through** into the `-1` test, and the `lw $t9,0x28($t9); jalr; ...; b <test>; nop; nop`
block lies after the other out-of-line blocks, just before the epilogue. Mine ends the load arm
`b <test>; lbu` and puts the virtual call inline right after it (12 B short), at every polarity,
ternary, `goto`, or `return` inside an inline helper.
Fix: both of `// flags: -O4,p` (at `-O3` the same source is 30 B off) and the post-increment
through an inline member `u8 *gbump_post() { return field_08++; }` used as `*gbump_post()` inside
an inline `sbumpc()` (`if (gptr() < egptr()) return *gbump_post(); return uflow();`). With
those two, every arm order and loop shape (`while`, `do`/`while`) matched. Plain `*field_08++`
never did. For a loop in MSL's `for (; n > 0; --n, ++num)` form, write a `while` with the
`count++; n--;` at the end (the lint refuses the comma).
Example: src/SLES_539.74/func_00103AB0.cpp
Solved: func_00103AB0 (about 8 tries, 2026-11-02, Opus; Qwen had 4 attempts at -O3)

## `beqz p` falls into the `p != 0` arm, but that arm's `||` continuation blocks sit after the other arm's: write `if (p == 0) {A} else {B}`
Sign: `beqz p, A` with the non-null arm B falling through, and B's out-of-line blocks (the
`c.eq.s`/`bc1f` tail of an `a != b || c != d` chain, `b` back into B) placed **after** A's
code and A's own continuation blocks, just before the epilogue. With `if (p != 0) {B} else {A}`
the code is the same size but B's tail lands right after B (block order, ~38 words).
Fix: write the arms in the other source order, `if (p == 0) { A } else { B }`: CW still emits
`beqz` to A with B as the fall-through, but lays out the cold blocks in source order, A's
first. In the same function the last 3 words (`lq $v1`/`lw $a0` vs `lq $a0`/`lw $v1` around a
`*dst->vec = *sv;` after `dst->vec = &dst->buf;`) flipped with `dst->vec->q = sv->q;` (the
union's `u128` member instead of the whole union). Check try_match got `-- -O3` first: the
needs-claude note's "structural, 53 words" was an `-O2` diff; at `-O3` it was 38 words.
Example: src/SLES_539.74/func_00149240.c
Solved: func_00149240 (6 tries, 2026-11-02, Opus)

## Loop exit falls into `addiu $sN,$zero,-1` that the hit path skips, then `bltz $sN` + `slt $at` range test: find-index + get inlines
Sign: a name search `b` into a bottom-tested loop (`bnel $a1,$zero,<cold call>` with the field
load in the back-edge slot), the call block cold after the tail (`jal; bnez $v0,<incr>; nop;
b <test>; nop`), the loop's fall-through `addiu $sN,$zero,-1` straight into `bltz $sN,<cold>;
slt $at,$sN,count; beqz $at,<cold>`, then `$sN = items + $sN * size` and a `beql $sN,$zero`.
The null-key guard jumps to a stub `b <bltz>; addiu $sN,$zero,-1`. No C with a `break` and
`if (i >= count) i = -1;` gives it (there is no `>= count` test after the loop).
Fix: two inlines, `static inline s32 find(List *l, s32 key)` (`if (key == 0) return -1;`,
loop with `if (e->name != 0 && f(key, e->name) == 0) return i;`, `return -1;`) and
`static inline Elem *get(List *l, s32 i)` with `if (i >= 0 && l->count > i) return &l->items[i];
return 0;` (`count > i` for the `$at`, see the one-off bound rule); the caller writes
`e = get(l, find(l, key)); if (e == 0) return 0;`. That fixes the size; if the list, cursor and
index then sit in rotated s-registers (list numbered before the helper's locals, the element
pointer coalesced with the list instead of the index), make the lookup one inline that loads
the list into a local declared **after** `i` and the cursor, with its own `index` result:
`for (...) if (match) { index = i; goto found; }  index = -1; ... found: if (index >= 0 && ...)`
(inlines nest only one level, so the find cannot stay a separate helper inside it).
Example: src/SLES_539.74/func_0021DFE0.c (group lookup as the one inline, item lookup as the
find/get pair). Its twin func_0021E190 (same 0x1B0 layout) should take the same C.
Solved: func_0021DFE0 (about 15 tries, 2026-11-02, Opus)

## A struct copy done member by member, arrays as countdown loops: C++ class with a constructor
Sign: `*dst = *src` collapses into one uniform word/doubleword loop (`addiu $a1,$zero,N;
ld/ld/sd/sd`) but the original copies each member with its own `lw/sw`, `lwc1/swc1`, `ld/sd`,
skips the alignment padding (no load/store touches the gap), and copies each array member
with its own countdown loop (`addiu $a3,$zero,N` hoisted, `addiu $a3,-1` at the top, `bgtz`
back edge; 2 elements per iteration for even lengths, 1 for odd).
Fix: write the file as `.cpp` and give the struct a user constructor (`Entry() {}`): CW then
uses the implicit memberwise `operator=`. Members whose loads are grouped before their
stores (`lwc1 f1; lwc1 f0; swc1; swc1`, `ld; ld; sd; sd`) are a small nested struct
(`struct { f32 x, y; }`, `struct { s64 a, b; }`); members copied load/store one at a time are
plain scalars; an odd-length run of single copies is scalars, not an array (arrays loop).
Example: src/SLES_539.74/func_00144AA0.cpp
Solved: func_00144AA0 (4 tries, 2026-11-02, Opus; no mh2 entry needed), func_00313A70
(2026-10-30, Qwen factory-3, plain C: the original copies scalars one by one and each array
region with its own counted loop; wrap each array region in a struct type and write one
assignment per member, `dst->table = src->table;` per region, scalars one per line)

## Global loaded `lui %hi`/`%lo` (or `lui; ld`) where yours is gp-relative: `section(".data")` on the extern
Sign: the original addresses a global absolutely (`lui $aN,%hi(D_x)` + `addiu`/`lw`/`ld %lo`),
yours gives `addiu/lw $aN,%gp_rel(D_x)($gp)` (4 B short per access, CLASS structural): CW puts
a plain `extern` of 8 bytes or less in `.sdata`. Common in the overlays (SHOP/MENU/BATTLE data
at 0x47xxxx) and for 8-byte globals (`u64`/`s64`).
Fix: `extern M2C_UNK D_x __attribute__((section(".data")));` (or the real type, `extern char
*D_x ...`, `extern s64 D_x[12] ...` indexed as `D_x[1]`). Overlay calls to functions outside
your overlay use the short asm name the linker script defines (`func_379600`, see
`linker/<BIN>_undefined_funcs_auto.txt`); verify.py can say MATCH while `make` fails the link.
Example: src/SHOP/func_00463050.c, src/SLES_539.74/func_00157C00.c
Solved: func_00463050 func_004689C0 (2026-10-30, Qwen factory-6), func_00157C00 (2026-10-30,
Qwen factory-1); used in about 60 overlay files since

## A `c1 0x4` word between `nop`s after a `cvt.s.w`/`lwc1`: `sqrtf()`
Sign: spimdisasm prints an undecoded COP1 word (`04000046` = `sqrt.s $f0,$f0` prints `c1 0x4`;
other registers give other values, e.g. `c1 0x84`) between `nop`s, no `c.xx.s` anywhere to
set a condition, both paths of the preceding branch meeting at it.
Fix: `extern f32 sqrtf(f32);` and `x = sqrtf(x);`. CW emits `sqrt.s` and the `nop`s itself.
`grep -l 'c1 *0x4$' asm/<BIN>/*.s` lists the other users.
Example: src/SLES_539.74/func_001DD8A0.c, src/SLES_539.74/func_001BC430.c
Solved: func_001DD8A0 (2026-10-29, Qwen factory-1), func_001BC430 (1st try, 2026-11-03, Opus;
same script-VM node without the `kind` test). Not tried yet: the users in asm/SLES_539.74/game_2DC7E0.s and game_1831B0.s

## One value in an argument register (`$a1`) for no reason, a debug print on that path: the print takes the value
Sign: register-only diff, one local (`addiu`/`slti`/`sw` triplet) in `$a1` where yours uses `$v1`,
and a `DebugPrintf`/`DebugPrintf2` call later on the same path with only `$a0` set up in your C.
Fix: read the format string in `asm/<BIN>/data/` (`D_003D2078` is `"execode %d\n"`): declare the
print variadic, `M2C_UNK DebugPrintf2(M2C_UNK *, ...);`, and pass the value, `DebugPrintf2(&D_x, n);`.
Also: parameters stored at the entry and then never read, and the whole body's loop temps start at
`$a3`/`$t0`/`$t1` (yours `$a1`/`$a2`), a print with only `$a0` set at the end: the parameters are
still live in `$a1`/`$a2` for the print (`"vram %d - %d\n"`, `DebugPrintf(D_x, arg1, arg2);`).
Example: src/SLES_539.74/func_00324210.c, src/SLES_539.74/func_0015B3F0.c
Solved: func_00324350 func_00324210 (2026-10-29, Qwen factory-3), func_0015B3F0 (2026-11-03, Opus;
Qwen's note blamed allocation; also needed typed struct fields and an entry pointer local in loop 1)

## `bltzl $vN; srl` then `andi 1; or; mtc1; cvt.s.w; add.s f,f,f`: a plain `(f32)(u32)x`; read the constant's bits
Sign: after a `lbu`/`lhu`/`lw`, `bltzl $v1,<near>` with `srl $a3,$v1,1` in its delay slot, a
`mtc1; b <join>; cvt.s.w` fast arm, then `andi 1; or; mtc1; nop; cvt.s.w; add.s $f2,$f2,$f2`.
That is CodeWarrior's own unsigned-to-float expansion, not a sign test in the source (it keeps
it even after a `lbu`). A hand-written `if (b < 0) {...}` lays the arms out differently.
Fix: a cast, `(f32)(u32)p[i]`, no `if`. Also decode a `lui K; mtc1` float before naming it:
`0x3C00` is 1/128 (0.0078125), not 1.0f (`0x3F80`); a real factor is never folded away, so
`(1.0f / 128.0f) * (f32)(u32)p[i] * scale[i]` gives both `mul.s`.
Example: src/SLES_539.74/func_0014B9B0.c
Solved: func_0014B9B0 (1st try, 2026-11-03, Opus; Qwen had read 0x3C00 as 1.0f). Twin
func_0014BA50 (`lhu`) should take the same C.

## Register-only diff plus one `nop` delay slot after `try_match ... -- -flag divbyzerocheck`: the flags replaced `-O3`
Sign: the note says the flag was passed "on the try_match CLI" (`-- -flag divbyzerocheck`,
no `-O3`), and the diff is same size and block order with a few locals renumbered (`$t1`/`$t0`
vs `$t0`/`$a3`) and a `nop` where the original has `daddu $v0,$zero,$zero` in a `b` delay slot.
try_match's flags **replace** its default flag list, so that run had no `-O3` at all.
Fix: before touching the C, rerun with the whole set:
`tools/try_match.py <file> <func> <vram> -- -O3 -nostdinc -Iinclude -Isrc -flag divbyzerocheck`
(or just `tools/verify.py`, which reads the `// flags:` line). Qwen's draft was already a match.
Example: src/SLES_539.74/func_0014E640.c
Solved: func_0014E640 (1st try, 2026-11-03, Opus; Qwen's best C matched unchanged)

## Frameless virtual tail call `lw $t9; lw $t9; jr $t9; nop`: `// flags: -Cpp_exceptions off`
Sign: a 16-byte thunk `lw $t9,N($a0); lw $t9,S($t9); jr $t9; nop` (often a vtable entry, or
two functions merged in one asm region). The `.cpp` virtual call gives the right `$t9` loads
but always a 0x10 frame + `jalr` + epilogue; `return o->f();`, `void`, `-O4,p` change nothing.
Plain C function pointers do tail-call but use `$v0`.
Fix: keep the C++ virtual call (vptr at N, slot S, see the `$t9` entry above) and add
`// flags: -Cpp_exceptions off` in the first 5 lines. With exceptions on, mwccps2 C++ never
tail-calls (even a plain `extern "C"` call gets `jal` + frame). The rest of the file was
unchanged by the flag here. Test: `try_match.py ... -- -O3 -Cpp_exceptions off`.
Example: src/SLES_539.74/func_00167060.cpp
Solved: func_00167060 (1st try with the flag, 2026-11-03, Opus)

## Scoped semaphore lock (sound streams): C++ `SemaLock` from `include/sema_lock.h`
Sign: `addiu $vX,$s0,N` stored to the top of the frame (`sw $vX,0x2C/0x3C($sp)`) in the
delay slot of `bgtz` on the id at N (that branch goes to `jal WaitSema`), and before every
return `lw $v1,0x3C($sp); lw $v0,0($v1); blez; nop; jal SignalSema; lw $a0,0($v1)`: one
re-load of the id per return path. A value returned through the unlock sits in `$s1`.
Plain C with explicit Wait/Signal calls never gives the stack slot. Two slots (0x38 and
0x3C) = two lock scopes: `{ SemaLock lock(...); ... }` blocks or inline helpers.
Fix: a `.cpp` file with `// flags: -Cpp_exceptions off` (add `-flag divbyzerocheck` when the
asm has `break 0, 7`), a header below, and `SemaLock lock(&obj->sema);` as the first
statement of the locked scope; write the returns plainly, the destructor signals on each.
Headers (C++ only):
- `include/stream_channel.h`: the six stream channels (D_0041CBC0, game_25AC00/25BE20):
  `GetChannel`, `PushCommand` (24-slot ring; a function returning `andi $v0,$s1,0xFF`
  after the unlock is `return PushCommand(ch, N);` through the inline `bool`),
  `PushParams`/`PopParams` (4-slot float ring at 0x7C).
- `include/sound_voice.h`: a voice (sema at 0x40, game_24F440..24F9F0) and
  `PushVoiceCommand` (16-slot ring with explicit Wait/Signal and a PollSema wake).
- stream buffers (game_250A00/2514B0, sema at 0xC, ring at 0x10/0x14): struct in each
  file for now, see func_002517D0.cpp / func_00251600.cpp.
Thread-shared fields: when the original loads a field again where your code reuses the
value (the ring positions, `pos`/`end`, a user count), declare it `volatile` with
`// thread-shared`; volatile loads keep source order, so `a >= b` loads a first.
Needs tools from 2026-11-07: set_abi.py drops the uncalled out-of-line destructor
(CodeWarrior's linker dead-stripped it) and try_match/verify read C++ objects right.
Example: src/SLES_539.74/func_0025ADC0.cpp, src/SLES_539.74/func_0025CE70.cpp,
src/SLES_539.74/func_002517D0.cpp
Solved: func_0025CCF0, func_00250F50, func_0024F440, func_0025ADC0, func_0025AEF0,
func_0025B020, func_0025B270, func_0025D230, func_0025CE70, func_0025D050, func_0025B3A0,
func_0024F4F0, func_00250DD0, func_002517D0, func_00251600, func_0024FAC0 (2026-11-07, Opus)
## `bnel p,$zero,<tail>` (delay slot = the arm's first load) where mine has `beql p,$zero` with the other arm out of line: a bare `if (p)`
Sign: a two-way pointer test where both arms end in a return. The original has
`bnel $v0,$zero,<far>; lw $t9,0($s0)`, the `p == 0` arm falling through inline and the `p != 0`
arm (often a virtual call) at the tail; an earlier out-of-line then-block sits after the
inline arm's closing `b`. Mine gets `beql $v0,$zero,<far>` with the `p == 0` arm out of line,
same size, a block rotation (~39 words). Source order, `if/else` in either order, early return,
`goto` past a `return`, a join variable, inline helpers and `-O4,p` all give the same layout.
Fix: test the pointer bare, `if (reader->gptr()) { ...; return ...; }` then the other arm, not
`if (reader->gptr() != 0)`. CW decides which arm falls through from the test's spelling.
Try `if (p)` / `if (!p)` against `!= 0` / `== 0` whenever an arm swap no source order moves.
(Aside: CW places an out-of-line then-block after the next block that ends in a `b`, so the
fall-through arm decides where the other cold blocks land.)
Example: src/SLES_539.74/func_00104EB0.cpp
Solved: func_00104EB0 (2 Qwen passes at 39 words; about 12 tries, 2026-11-03, Opus)

## Constant store (`addiu $vN,$zero,K; ...; sw`) emitted after a `bgez`/`sra` signed-divide expansion, mine has it above the `bgez`: write the store after the arithmetic
Sign: same size, a few words in one block differ: the original runs the `/2^n` expansion
(`bgez r; sra` / `addiu; sra`) first and loads the constant + `sw` after its join; mine
loads the constant before the `bgez` and puts the `sw` in its delay slot. CW keeps the
source order of a store against the branchy divide expansion.
Fix: move `*p = K;` below the statement holding the `/` (inside the same case or arm).
Example: src/SLES_539.74/func_0015DA00.c
Solved: func_0015DA00 (2nd try, 2026-11-03, Opus; Qwen had tried "before vs after the /2"
only with the `return` form, and its best C file was lost)

## `xori r,r,K; sltiu r,r,1; bnez` (an `==` compare kept as a value before the branch), mine `li; beq`: a C++ `bool` local tested `== false`
Sign: one word short at an equality test: the original computes `x == K` into a register
(`xori $v1,$v1,K; sltiu $v1,$v1,0x1`) and branches on it with `bnez`/`beqz`; mine loads
`K` with `addiu` and branches with `beq`/`bne`. In C every form folds (`x != K`,
`!(x == K)`, `(x == K) == 0`, an `s32` local, a `static inline s32` helper).
Fix: make the file `.cpp` (functions inside `extern "C" { }`) and write
`bool spare = x == K; if (spare == false) { ... }`. The `bool` local survives as a value.
Example: src/SLES_539.74/func_00159A40.cpp
Solved: func_00159A40 (1st .cpp try after 3 C forms, 2026-11-03, Opus; Qwen had tried
4 C forms)

## `lbu; addiu -0x21; and; or; sb` then `lhu; addiu -0x1C1; and; or; sh` at the same offset: one `u16` bitfield struct, the masks are `~0x20`/`~0x1C0`
Sign: byte and halfword RMWs on the same member offset, masks like `-0x21`, `-0x1C1`,
`-0x3`. Read them as `~(mask << pos)`: `-0x21 == ~0x20` (a 1-bit field at bit 5),
`-0x1C1 == ~0x1C0` (a 3-bit field at bits 6..8). They do **not** clear bit 0; a note that
says "two fields share bit 0" or "same bitfield stored twice" misread the mask. A field
that spans the byte boundary gets the `lhu`/`sh`; fields inside the low byte get
`lbu`/`sb`; a read of bits 2..4 gives `lbu; dsll32 27; dsrl32 29`.
Fix: one struct of `u16` bitfields, LSB first, e.g. `u16 b0:2; u16 mode:3; u16 flag:1;
u16 state:3; u16 rest:7;`, and plain `o->flag = 1; o->state = 4;` writes. No union, no
second view. Constant-0 values keep `andi $zero` (entry above). For a `switch`, CW
compares the cases high to low (`beq 2`, `beq 1`, `beql 0`) but lays the bodies out in
source order, so the first body after the compares is the case written first; a body
that falls into the next one is a missing `break`.
Check with `tools/verify.py`: `try_match.py` defaults to `-O2` and an older compiler, so
its diff showed unscheduled blocks and +28 bytes for C that `verify.py` matched.
Example: src/SLES_539.74/func_0015BDE0.c
Solved: func_0015BDE0 (2nd try, 2026-11-03, Opus; Qwen had a union and two typed views)

## Member-array copy loop in the library area stays indexed at `-O3` (`sll; addu; sq 0x120(...)`), the original walks `obj` itself (`sq 0x120($t3)`, `$t3 = $a0` stepped): `-O4,p`
Sign: 0x100000-0x108000 (MSL/library). The original copy loop stores through a copy of the
struct pointer with the member offset in the store (`daddu $t3,$a0,$zero` ... `sq $t2,0x120($t3)`;
`addiu $t3,$t3,0x10` in the back-edge delay slot; or `$a0` itself stepped when it is dead after);
mine recomputes `sll i; addu obj` every pass in every C form (index, `*dst++`, `ptr[i]`,
do-while). Also `lwu` field loads followed by `dsll32/dsra32` before pointer adds, `daddiu`
on a counter, and `sltu` loop tests on a `dsll32/dsra32`-extended `int i`.
Fix: put `// flags: -O4,p` on line 2 (`try_match.py --show src sym vram -- -O4,p`); at
`-O4,p` the plain `for (i = 0; i < n; i++) obj->q120[i] = *ptr++;` gives the reduced walker and
the `sltu $at,$zero,n` guard, where the guarded do-while does not. The `lwu`/extend/`daddiu`/
`sltu` signs are `u64` locals (`u64 count = obj->count;` from a `u32`/`s32` field) with an
`s32 i`. With everything else matching, the entry load order is the reverse of the
statement order (`f224 = ...; f220 = ...; count = ...;` came out `count, f220, f224`).
Example: src/SLES_539.74/func_00102840.c
Solved: func_00102840 (about 15 tries, 2026-11-03, Opus; Qwen had -O3 and s32/u32 locals)

## `sltiu $at, vN, -1` + `bnez $at` guard (yours `addiu -1` + `bne`): `x > max - 1`; three `lwc1` then three `swc1`: a 3-float struct assignment
Sign: the original tests a `u32` against all-ones with `sltiu $at,$v0,-0x1; bnez $at` (skip
when below 0xFFFFFFFF); every C form of `>= 0xFFFFFFFF`/`== -1` becomes `addiu $v0,$zero,-1` +
`bne` (one word more, everything after shifted). Typical of MSL container length checks
(`"tree::insert length error"`, `"... length error"` strings next to the warn call).
Fix: `if (size > max_size() - 1)` with `static inline u32 max_size() { return 0xFFFFFFFF; }`
(CW folds `>=` to `==` but keeps `>` as `sltiu -1`). Second sign in the same family: a
copy that loads all three words into `$f2/$f1/$f0` before storing (the first `lwc1` in a
`beql` slot), yours load/store pairs through `$f0`: assign a `struct { f32 w[3]; }` in one
statement (`*(StrWords *)buf = *(const StrWords *)&v;`). Also, Qwen's 1-arg-shifted saved
registers came from try_match run without `-- -O3`.
Example: src/SLES_539.74/func_002756D0.cpp
Solved: func_002756D0 (3 tries, 2026-11-03, Opus; twins 0x275880/0x275A30/0x275BE0 likely)

## GS A+D packet built as u32 words: `ori 0xFFFF; dsll 16; ori 0xFFFF` mask, `and`/`dsrl32` + `dsll32; dsra32` per word, `or` source registers swapped: SDK `SCE_GS_SET_*` values through one reused `u64` local
Sign: 32-bit params widened with `dsll32 0; dsra32 0` then shifted by 32/48/56 (`dsll32 0/16/24`) and
`or`ed (GS BITBLTBUF/TRXPOS/TRXREG: A+D addresses 0x50..0x53 stored next to them); each 64-bit value is
stored as two words, `and v,mask` and `dsrl32; and`, each followed by a `dsll32 0; dsra32 0`. Written
inline the `or` operands come out evaluated in the other order or with rs/rt swapped (register-only,
3 words); with three separate locals the colouring moves the constants (`0x3F` into `$a3` not `$t6`).
Fix: SDK-shaped macros (`((u64)(dbp) << 32) | ((u64)(dbw) << 48) | ...`), `LO32(v)` =
`(u32)((v) & 0xFFFFFFFFUL)` and `HI32(v)` = `(u32)(((v) >> 32) & 0xFFFFFFFFUL)` (the `UL` mask on a
`u64` is not a noop and passes the lint; a plain `(u32)` cast drops the `and` and is 36 B short),
and ONE `u64 reg;` assigned before each LO/HI pair: `reg = GS_TRXPOS(0, 0, dsax, dsay, 0);`. Also
here: a `bgtzl` loop test reached by an entry `b` with the clamp `slti $at; beqz $at` + `addiu K` in
its delay slot was `n = K; if (x < K) n = x;` inside a `while`; the ternary `(x < K) ? x : K` gave a
top `blezl` guard and `beql` instead (100 words off).
Example: src/SLES_539.74/func_00158CE0.c
Solved: func_00158CE0 (8 tries, 2026-11-03, Opus; Qwen had u32 fields, 368 B)

## A `b` to the very next instruction at the end of a switch arm (the original only; yours falls through): the switch sits in a `static inline` helper with an early `return -1;`
Sign: a `b <join>; daddu $sN,$zero,$zero` stub (`ret = 0` arm) whose target is the next
word; yours has the same arm one word short, falling through into the join, so every
branch after it is off by one. Around it: a null-guard `beql $s0,$zero,<join>; addiu
$s0,$zero,-1`, a compare chain whose default is `b <join>; addiu $s0,-1`, and the
return value kept in the same `$s0` that held the pointer. Plain C in the caller (ret
variable, if/else or switch, any case order, `return`s from every arm) all fall through.
Fix: move the lookup + switch into a `static inline s32 helper(s32 id)` called as
`ret = helper(arg0);`: `if (p == 0) { return -1; }`, then a switch whose arms all
`break` and set a local (`case 0: ... ret = f(); break; case 2: case 4: case 1: ret = 0;
break; default: ret = -1; break;`), then `return ret;`. `return` from each arm, or a
`return -1;` after the switch, still falls through. CW 3.0.1 does not inline an inline
called from an inline (the callee is emitted as a separate function): expand nested
helpers (here the slot lookup) by hand inside the outer one.
Example: src/SLES_539.74/func_00160350.c
Solved: func_00160350 (17 tries, 2026-11-03, Opus; Qwen's switch form was 4 B short)

## `bnel cond,$zero,<next insn>; sh $zero,G` or `bltzl v,<out>; lh v,H` + out-of-line `b back; sh v,G`: plain conditional stores (likely-branch slots are nullified)
Sign: a likely branch whose target is the very next instruction, a store in its delay slot
(`slt; bnel $v0,$zero,.+8; sh $zero,G`): it looks unconditional but a `bnel`/`beql` slot only
runs when the branch is taken, so it is `if (cond) G = 0;`. Same for a `bltzl` whose slot
loads a *different* global and whose target is a 2-word block `b <back>; sh $v0,G`: the store
writes that other global, `if (G < 0) G = H;` (a menu cursor wrap), not `G = 0`. Read the
delay-slot register before guessing the stored value.
Fix: `if (G < 0) { G = max; } if (max < G) { G = 0; }` as written; no special spelling.
Example: src/MENU/func_00463CF0.c
Solved: func_00463CF0 (2026-11-03, Opus; Qwen read the wrap as a second clamp to 0)

## Product of a global copy kept in an `$sX` across calls (`lh $s2,G; sll/addu/sll $s0 = $s2*12` before the `jal`), mine computes it after the calls: read the global in the product
Sign: the original loads a global into `$sX`, computes `x * K` into another `$sY` before
the first `jal` and only adds it after the calls (frame one saved register bigger); mine,
with `cur = G; off = cur * K;`, sinks the multiply to its use after the calls and keeps
`cur` live instead (one `$sX` short, frame 0x10 smaller). A pure function of a local is
sunk; one that reads memory cannot move past a call.
Fix: `cur = G; off = G * K;` (the two loads CSE into one `lh`), then the calls using `cur`
and `off`.
Example: src/MENU/func_00463CF0.c
Solved: func_00463CF0 (2026-11-03, Opus)

## Two slot addresses `base = idx*16 + owner; addiu +0x54C; addiu +0x56C; sll k,kind,2; addu; addu` kept in `$s` registers, temporaries one register up in yours: index the 2D members directly at every use, no slot pointer locals
Sign: the original computes a row sum once (`addu $v0,$v0,$sOwner`, index term first),
both member bases from it (`addiu $v1,$v0,0x54C; addiu $v0,$v0,0x56C`), then one `kind*4`
added to each into two `$s` registers that the later loads/stores use. Pointer locals
(`p = &o->ids[idx][kind]`, or bases then `p += kind`) either fold the member offset into the
`lw` (`lw $s7,0x56C($v0)`, 4 to 16 bytes short) or give the right shape with every
temporary rotated (`kind*4` coloured first, `$v0` instead of `$a0`).
Fix: declare the members as 2D arrays (`s32 ids[2][4]; s32 vals[2][4];`) and write
`o->ids[idx][kind]` / `o->vals[idx][kind]` at each read and store, with no slot locals;
CW's CSE then keeps the two addresses in `$s` registers in the original's order and colours
the temporaries right. A `switch` on the same index there may also need `case 0: default:`
(a `beqz` before the compare chain).
Example: src/SLES_539.74/func_0029B1A0.c
Solved: func_0029B1A0 (2026-11-03, Opus, 10 min; Qwen had pointer locals at score 101)

## Float compare materialized into a register with no `andi` (`bc1f J; daddu $v0,$zero,$zero` / `daddiu $v0,$zero,1` / `J: beqz $v0`): an inline `bool` helper with a `false`-initialised local
Sign: a float test whose 0/1 result is built in `$v0` and then tested, with the 0 in the
`bc1f` delay slot and `daddiu` (64-bit) for the 1, no `andi 0xFF`. `bool hit = a <= b;`,
`? 1 : 0`, and `return a <= b;` helpers give `bc1t; addiu 1; daddu 0; andi`; a bool
local in the caller (`hit = false; if (a <= b) hit = true;`) is coalesced into a saved
register; an inline helper with two `return`s folds into a plain `bc1f` branch.
`daddiu reg,$zero,1` is how CW loads `true`, so `daddiu` vs `addiu` on a 1 also means
`bool` (a `ret = true;` flag, and then the function returns `bool` so the final
`daddu $v0,$s4` has no `andi`).
Fix (.cpp): `static inline bool Roll(f32 roll, f32 rate) { bool ok = false; if (roll <= rate)
{ ok = true; } return ok; }`, called as `if (Roll(func(...), rate))` with the values as
arguments. Return type and the `ret` flag `bool` when the 1 is `daddiu`.
Example: src/SLES_539.74/func_0029B870.cpp
Solved: func_0029B870 (about 12 tries, 2026-11-03, Opus; Qwen at score 107 in .c)

## Table `lh`/`lw` loads scheduled after every other argument and stack store, all else right: declare the table `extern const`
Sign: a call whose arguments include two reads from a global data table
(`lui; addiu %lo(T); addu; lh $t2,0(..); lh $t3,2(..)`); the original issues the table
loads early (before the last `sd` stack argument, the `cvt.w.s`, the reload of a struct field
for another argument), yours issues them last, right before the `jal`. Opcodes and registers
otherwise identical. Locals for the two values, a pointer to the row, a struct-pair type,
`s16` prototype parameters, explicit casts: none move them to the right place (a local moves
them too far up).
Fix: `extern const s16 T[];`. A non-const table load may alias the stack stores and the other
loads, so CW keeps it behind them; const data is free to schedule early. Try it on any
`.rodata`-looking table (address in the 0x3Cxxxx range) whose loads land late.
Example: src/SLES_539.74/func_00213FB0.c
Solved: func_00213FB0 (about 15 tries, 2026-11-03, Opus; Qwen at score 92)

## `daddiu $sN,$zero,1` flag passed straight to a call (`daddu $tN,$sN` / `sd $sN,0($sp)`, no `andi`): `bool` flag AND `bool` parameters
Sign: a 0/1 flag set with `daddiu`/`daddu $zero` (64-bit) that is only copied into call
arguments, unmasked. `s32`/`s64` flags give `addiu`; a C++ `bool` flag gives the `daddiu`
but, with the callee's parameters declared `s32`/`s64`, the bool->int promotion adds
`andi $tN,$sN,0xFF` before the register/stack argument.
Fix (.cpp): `bool flag = true; if (...) flag = false;` and declare the callee's matching
parameters `bool` in its prototype too (`..., bool flag, bool arg8);`). Bool to bool needs
no promotion, so the copy is a raw `daddu`/`sd`.
Example: src/SLES_539.74/func_002937C0.cpp
Solved: func_002937C0 (1st try, 2026-11-03, Opus; Qwen at score 1 with s64 params)

## Empty stub spilling all eight arg registers `sd $a0..$t3` at 0x0..0x38 of a 0x40 frame: C++ `void f(...)`
Sign: `addiu $sp,-0x40; sd $a0,0($sp) ... sd $t3,0x38($sp); jr $ra; addiu $sp,0x40` (a stripped
debug print). C `void f(const char *fmt, ...)` keeps `$a0` in a register and gives a 0x50 frame
spilling only `$a1..$t3`. Fix: a `.cpp` with `extern "C" { void DebugPrintf(...) { } }`: no named
parameter, so `$a0` is spilled too.
Example: src/SLES_539.74/DebugPrintf.cpp
Solved: DebugPrintf (2nd try, 2026-12-18, Opus sprint)

## Setter leaf storing a constant from `$v0` where yours uses `$a0`: it also returns that constant
Sign: `lw $v1,%gp_rel(G); addiu $v0,$zero,1; jr $ra; sw/sb $v0,N($v1)`, looks `void`, but the
`void` C puts the constant in `$a0` (score 2, register-only).
Fix: `s32 f(void) { G->field = 1; return 1; }`: the stored constant and the return value share `$v0`.
Example: src/SLES_539.74/func_001C0480.c
Solved: func_0019B750 func_001C0480 func_001C28B0 (2nd try, 2026-12-23, Opus sprint)

## A 16-byte "function" with no `jr $ra`: the first half of the next one, already "matched" on its own
Sign: the asm region ends without `jr`/`j` (`sw $zero,0($a0); daddu $v0,$a0,$zero; sw; sw`) and the
function right after it is a matched leaf on the same `$a0` that nothing calls or points to.
Fix: write both as one function over both ranges (here a constructor returning `this`), check with
grep in `asm/` that the second label is unreferenced, and `git rm` the second file. Then
`make split && make -j`: gen_configs.py redoes the yaml lines.
Example: src/CASINO/func_00461BE0.c (absorbed func_00461BF0)
Solved: func_00461BE0 (1st try, 2026-12-23, Opus sprint)

## `void` handle wrapper: `sltu $v1,$zero,$a0; beqz $v1,<epi>; nop; jal f; nop`: early return on `== false`
Sign: the `void` sibling of the `if ((obj != 0) != false) return f(obj); return 0;` wrappers. The test
result sits in `$v1` and the call is inline. Mine, `if ((obj != 0) != false) { f(obj); }`, gives
`bnez` to an out-of-line call with a `b` back (56 vs 44 bytes).
Fix (.cpp): `if ((obj != 0) == false) { return; } f(obj, a, b);`.
Example: src/SLES_539.74/func_00341C70.cpp
Solved: func_00341C70 (2nd try, 2026-12-23, Opus sprint)

## Pointer bump leaf that loads the old value into `$v0` and never touches it again: it returns the old pointer
Sign: `lw $v0,N($a0); sll $v1,$a1,4; addu $v1,$v0,$v1; jr $ra; sw $v1,N($a0)`, looks `void`, but the
`void` C loads into `$v1` and shifts `$a1` in place (score 3, register-only, whatever the spelling).
Fix: an allocator: `u128 *start = w->wp; w->wp = start + count; return start;`. In any leaf whose
diff is register-only, check first whether what is left in `$v0` at `jr $ra` is a return value.
Example: src/SLES_539.74/func_0013F0B0.c
Solved: func_0013F0B0 (1st try, 2026-12-23, Opus sprint; 9 `void` spellings had failed before)

## `beql $v0,$zero,<ret>; addiu $v0,$zero,1; b <ret>; daddu $v0,$zero,$zero` where mine folds to `xor/sltiu` or `sltu/xori`: a `switch` on the value
Sign: a leaf returning 1 or 0 on `x == 0` keeps a real branch per result. Every `if`/`else`, ternary,
early-return or inline-helper spelling is folded into `xor; sltiu 1` (or `sltu; xori 1`), 4 B short.
Fix: CodeWarrior does not fold the arms of a `switch`:
`switch (slot->state) { case 0: return 1; default: return 0; }`.
Example: src/SLES_539.74/func_001ABD90.c
Solved: func_001ABD90 (7th try, 2026-12-23, Opus sprint)

## Call wrapper that stores an argument register in a local slot (`sw $a1,0x1C($sp)` in the `jal` slot) nobody reads: a local union built from a raw `u32`, passed by value
Sign: a frame of 0x20 for a wrapper that could tail-call, one `sw $aN,0x1C($sp)` of an incoming
argument, no reload, the same `$aN` still passed on. It looks like a stack-passed 5th argument, but a
5th argument goes in `$t0`. The callee takes a 4-byte `{ u16 index; u16 key; }` handle.
Fix: `typedef union { u32 raw; struct { u16 index; u16 key; } part; } EntryId;`, the wrapper takes
`u32 raw`, then `EntryId id; id.raw = raw; f(obj, id, 0x14);`. CW forwards the register and keeps the store.
Example: src/SLES_539.74/func_00271090.c
Solved: func_00271090 (1st try, 2026-12-23, Opus sprint; 7 five-argument forms had failed before).
Not tried: func_002710B0, the same asm with `$a2 = 4`.

## Float compare returned from a `.cpp` leaf, only the final `andi $v0,$v0,0xFF` missing: `u8` return and `? 1 : 0`
Sign: `c.le.s; bc1t; addiu $v0,$zero,1; daddu $v0,$zero,$zero`, then `andi $v0,$v0,0xFF` in the
epilogue; yours is one word short. In C++ the compare is already a `bool`, so `return a <= b;` is
not masked, with a `bool` or a `u8` return type.
Fix: `u8 f(...) { return a <= b ? 1 : 0; }`: the `int` arms bring the `andi` back.
Example: src/SLES_539.74/func_00327590.cpp
Solved: func_00327590 (3rd try, 2026-12-23, Opus sprint)

## A field loaded into `$v0` for a test (`lw; sltu; xori 0x1; bnez`) and loaded again into `$a1` for the call: a handle class passed by value
Sign: `lw $v0,N($a1); sltu $v0,$zero,$v0; xori $v0,$v0,0x1; bnez $v0` with `daddu $s0,$a1` in the delay
slot, then `lw $a1,N($s0)` in the `jal` slot. Yours loads the field once into `$a1` and has
`nop` in both slots (or an extra `andi 0xFF`), whatever the test or the `u32` getter looks like.
Fix (.cpp): the field is a 4-byte class, `struct Handle { u32 id; bool IsNull() const { return !(0 < id); } };`,
the callee takes `Handle` by value: `if (!s->handle.IsNull()) { ... f(p, s->handle); s->handle.id = 0; }`.
By value is what brings the second load; `!IsNull()` keeps the `xori` (`IsValid() == false` drops it).
Example: src/SLES_539.74/func_00281710.cpp
Solved: func_00281710 (3rd try, 2026-12-23, Opus sprint; 7 forms with a `u32` parameter had failed before)

## Copy loop with the counter decrement between the load and the store (`lq; addiu $a2,-1; sq`): `count--` is the first statement of the body
Sign: reorder-only diff in a `b <test>` ... `bgez $a2` copy loop with `addiu $a2,$a2,-0x1` both in the
entry `b` slot and in the body. The original decrements right after the load; yours, written as
`while (--count >= 0) { *dst++ = *src++; }`, decrements last, just before the `bgez`.
Fix: `count--; while (count >= 0) { count--; *dst = *src; src++; dst++; }`. The pointer bumps come out
in statement order (`src` then `dst` here).
Example: src/SLES_539.74/func_0014D5D0.c
Solved: func_0014D5D0 (2nd try, 2026-12-23, Opus sprint)

## `slt $v0,a,b; bnel $v0,$zero,<far>` with the false arm inline, mine `slt $at; beql $at,$zero`: an `s32` compare local tested with `!`
Sign: a two-way `a < b` where both arms return. The original keeps the compare in `$v0` (not `$at`),
the `a >= b` arm falls through inline and the `a < b` arm is at the tail, its first instruction in the
`bnel` slot. `if (a >= b) {...}` gives `slt $at; beql $at` with the arms the other way round; in C++,
`(a < b) == false` and `!= false` fix the register but not the arms; `bool r = a < b; if (r)` fixes neither.
Fix (plain C): `s32 running = a < b; if (!running) { ...; return 0; } ...; return 1;`
Example: src/SLES_539.74/func_001A4A90.c
Solved: func_001A4A90 func_001A4BB0 (5th try, 2026-12-23, Opus sprint)

## Range check whose two arms both return 0 (`b; daddu $v0,$zero,$zero` then `daddu $v0,$zero,$zero`), mine folds to `bltzl`: a dead test inside the arm
Sign: `bltz idx; nop; slti $at,idx,N; beqz $at; nop; b <ret>; v0 = 0; v0 = 0`, 40 B. Two plain
`return 0;` merge and the `slti` goes away (20 B); a `switch` with only `default:`, a result local or an
inline helper returning 0 fold the same way.
Fix: test the element inside the range check, as the siblings do, with both outcomes returning 0:
`if (slots[index].state != 0) { return 0; } return 0;`. The load and its branch are removed, but too
late for the outer arms to merge.
Example: src/SLES_539.74/func_001AC0F0.c
Solved: func_001AC0F0 (6th try, 2026-12-23, Opus sprint)

## Three-way comparator `slt $at,b,a; bnel $at,$zero,<ret>; addiu $v0,$zero,1; slt $v0,a,b; negu $v0`: a full `if / else if / else`
Sign: 36 B leaf returning 1, -1 or 0. Yours is one word longer: `beql $at` over a `b` + `addiu $v0,$zero,1`.
That is what `if (a > b) return 1; return -(a < b);` and the nested ternary give.
Fix: `if (a > b) { return 1; } else if (a < b) { return -1; } else { return 0; }`, with `b`'s field read
into its local before `a`'s. CW makes the `slt; negu` itself from the -1/0 arms.
Example: src/SLES_539.74/func_00257200.c
Solved: func_00257200 (5th try, 2026-12-23, Opus sprint; 6 earlier tries had misread the second `slt`).
Not tried: func_002571D0 and func_00314560, same shape, matched with permuter code that this could replace.

## Clear loop over a global struct array: `lui` first, address register stepped by the element size; yours has `sll; addu` in the loop: a stepped element pointer
Sign: `lui $a1,%hi(D); daddu $a0,$zero,$zero; addiu $a1,%lo(D)`, then stores at `N($a1)` and
`addiu $a1,$a1,SIZE`. `D[i].field = 0` at `-O3` recomputes `D + i * SIZE` each turn (no strength reduction).
Fix: `Slot *slot = D; s32 i; for (i = 0; i < 4; i++, slot++) { slot->active = 0; }`, pointer declared first.
Example: src/BATTLE/func_00460C00.c
Solved: func_00460C00 func_00460FC0 (BATTLE, 2nd try each, 2026-12-24, Opus sprint)

## Global counter loaded once into `$a1`, bumped in `$v1`, old value stored last; yours loads the global twice: `G++` through a local
Sign: `lw $a1,%gp_rel(G); addiu $v1,$a1,1; sw $v1,%gp_rel(G); sw $a1,N($a0)`. `p->serial = G++;`
stores to the member first and then reloads `G` for the increment (one word longer).
Fix: `s32 serial = G++; p->serial = serial;`.
Example: src/BATTLE/func_004769B0.c
Solved: func_004769B0 (2nd try, 2026-12-24, Opus sprint)

## Leftmost-walk loop `daddu $v1,$v0; lw $v0,0($v1)` where yours has `lw $v0,0($v0)`: `while (n->left) n = n->left;` in an inline helper
Sign: one-word register diff in a tree descent (`b <test>; lw $v0,0($v1)` entry), from a draft that
keeps the child in its own local (`v0 = n->left; while (v0) { n = v0; v0 = n->left; }`).
Fix: `static inline Node *Leftmost(Node *node) { while (node->left != 0) { node = node->left; } return node; }`
and `*out = Leftmost(next);`. The same loop written directly in the caller fixes the word but moves
the blocks and hoists the constant of the other loop (score 20).
Example: src/SLES_539.74/func_002738F0.c
Solved: func_002738F0 (3rd try, 2026-12-24, Opus sprint). Same asm: func_00273B40 func_00273D90 func_00273FE0.

## `sw $aN,0x1C($sp)` in a branch delay slot, then `lw $aN,0x1C($sp)` in the later arms of a dispatcher: the local union handle again
Sign: a `switch` that only forwards its arguments, frame 0x20; yours keeps `$aN` in the register, frame 0x10.
Fix: the `EntryId` union of the func_00271090 entry: take `u32 raw`, set `id.raw = raw;` before the
`switch`, pass `id` by value in every arm. The reloads come by themselves.
Example: src/SLES_539.74/func_00237140.c
Solved: func_00237140 (1st try, 2026-12-24, Opus sprint). Same asm: func_002371B0.

## Null arm of a `p ? p->f : 0` select laid out after the epilogue (`beqz $v0,<cold>; lw $v0,N($v0)` ... `cold: b <back>; daddu $v0,$zero,$zero`), mine has both arms inline: read the field through an inline member getter
Sign: the call that uses the value falls through from the load, then `b <epi>; ld $ra` jumps over the
zero arm. Yours has `beqz +3; b +2; lw; daddu $v0,$zero,$zero` before the call, one word shorter.
A bare field read keeps that layout in every spelling (`!= 0`, `== 0`, bare test, ternary, join
local, `switch`, integer-typed global, a free inline helper).
Fix (.cpp): `Unit *GetCurrent() { return current; }` in the struct, and `world->GetCurrent()` in the arm;
the null test can be in the caller or in an inline helper, both match.
Example: src/SLES_539.74/func_0015E860.cpp
Solved: func_0015E860 (about 11 tries, 2026-12-24, Opus sprint). Not tried: the same cold arm on
`D_003E0298` in asm/SLES_539.74/game_15E050.s at 0x15E4EC, 0x15E638 and 0x15E7E0.


## `bltzl v; negu v,v` to a cold `dsll32/dsra32 16; b back` block: abs through an `s16` local
Sign: `lh $v0; bltzl $v0,<cold>; negu $v0,$v0`, the main path goes on inline, and the cold block after
it only re-extends the value and branches back. An inline `Abs(s16)` with a ternary gives
`bgez +2; nop; negu` instead, 16 B shorter.
Fix: `s16 value = obj->field; if (value < 0) { value = -value; } return value / 100;`.
Example: src/SLES_539.74/func_00181BA0.c
Solved: func_00181BA0 (2nd try, 2026-12-24, Opus sprint)

## `beql $v0,$zero,+2; daddu $v0,$zero,$zero; addiu $v0,$v0,N`: a written-out null test, not an upcast
Sign: an "address of a part, or null" leaf. A C++ upcast to a base at offset N gives `beqz $v0,+2; nop;
addiu` (score 2); the original has `beql` with the zeroing in the delay slot.
Fix: make the part a member: `return work != NULL ? &work->part : NULL;`.
Example: src/SLES_539.74/func_00181460.cpp
Solved: func_00181460 (3rd try, 2026-12-24, Opus sprint)

## Range check returning 0 everywhere that still loads the element (`lw; beql $v0,$zero,<ret>; v0 = 0; b <ret>; v0 = 0`): a `switch` whose cases both return 0
Sign: the 64 B sibling of the "dead test inside the arm" entry: the element load and its branch are
kept although every path returns 0. An `if` there loses the load (func_001AC0F0, 40 B).
Fix: `switch (slots[index].state) { case 0: return 0; default: return 0; }` inside the range check.
Example: src/SLES_539.74/func_001ABAD0.c
Solved: func_001ABAD0 (1st try, 2026-12-24, Opus sprint)

## Virtual call on a call result, `daddu $a0,$v0,$zero` right after the vptr load and the float constant built in `$v0`: put the object in a local
Sign: `jal f; lw $t9,N($v0); daddu $a0,$v0,$zero; lw $t9,S($t9); lui $v0; mtc1 $v0,$f12; jalr $t9; nop`.
The chained `f()->method(1.0f)` builds the constant in `$v1` first and copies `$a0` in the `jalr`
delay slot, one word shorter.
Fix (.cpp): `Object *obj = f(); obj->method(1.0f);`. With no argument the chained call matches
(src/SLES_539.74/func_001B9C30.cpp).
Example: src/SLES_539.74/func_001BBB40.cpp
Solved: func_001BBB40 (2nd try, 2026-12-24, Opus sprint)

## Int field converted once, guarded against 0.0f, then used as divisor; the float registers and a `nop` after `mtc1 $zero` differ: repeat the `(f32)` cast, no local
Sign: `lwc1 $f0,N($a0); mtc1 $zero,$f2; cvt.s.w $f1,$f0; c.eq.s $f2,$f1` in the original; mine loads
into `$f1`, puts the zero in `$f0` and has a `nop` before the `cvt.s.w` (4 B long). Mine kept the
converted value in a local (`f32 max = g->max;`); swapping the `==` operands changes nothing.
Fix: `if ((f32)g->max == 0.0f) return 1.0f; return (f32)g->current / (f32)g->max;` (CW still
converts `max` only once).
Example: src/SLES_539.74/func_00201700.c
Solved: func_00201700 (3rd try, 2026-12-24, Opus sprint)

## `beql a,b,+1; daddu $v0,$x,$zero` (branch to the next instruction) in a "last match wins" loop, mine `bne; nop; daddu`: an inverted ternary
Sign: a search loop that never breaks; the update is a register copy in the slot of a `beql` whose target
is the next word. The slot is nullified when the branch is not taken, so it is a normal conditional
copy, not dead code. `if (key == k) found = i;` (also `continue`, or a `next` local) gives `bne; nop`, 4 B long.
Fix: `found = key != slot->key ? found : slot;`, the unchanged value first. The other arm order
(`key == slot->key ? slot : found`) gives `bnel` and an extra copy when the value is a pointer.
Example: src/SLES_539.74/func_00298340.c, src/SLES_539.74/func_00298380.c
Solved: func_00298340 func_00298380 (2026-12-24, Opus sprint)
Caution: with several functions in one file, `try_match.py <file> <func>` appeared to compare the last
one whatever name it was given (identical diffs for every variant). Test one variant per file.

## Array search returning the element: `sll $v0; addu $v0,$v1,$v0` with the base in `$v1`, mine swapped: index the array twice, no element local
Sign: register-only, 3 words: the scaled index and the reloaded array base sit in each other's register.
`Entry *e = &t->entries[i]; if (key == e->key) return e;` gives the swap.
Fix: `if (key == t->entries[i].key) { return &t->entries[i]; }`, with typed structs.
Example: src/SLES_539.74/func_00298BA0.c
Solved: func_00298BA0 func_00299B40 (2026-12-24, Opus sprint). Not tried: func_002988C0, same loop, stride 16.

## `andi $v0,$v0,0xFF` at the top of a table-scan body, on a byte the loop test just read with `lbu`: a `u8` local
Sign: `lbu $v0,N($a0); nop; bnez $v0,<body>`, body `andi $v0,$v0,0xFF; beql $v1,$v0,<hit>`. Reading
`entry->key` in both places gives no `andi`. Unsigned twin of the `s8` local entry (`dsll32/dsra32 24`).
Fix: `u8 entryKey; while ((entryKey = entry->key) != 0) { if (key == entryKey) { return entry->value; } entry++; }`.
Example: src/SLES_539.74/func_002E19C0.c
Solved: func_002E19C0 (2nd try, 2026-12-24, Opus sprint)

## `bltzl a; addiu $v0,$zero,1` chain, last test `slti; xori 1; andi 0xFF`: early `return 1;`s, not `||`
Sign: a `u8` "any of these" leaf with 1 in the delay slot of each likely branch. One
`return a < 0 || b < 0 || c > K || d > L;` gives `slt $v0; bnez; nop` for each test, one word longer.
Fix: `if (a < 0) { return 1; } if (b < 0) { return 1; } if (c > K) { return 1; } return d > L;`.
Example: src/SLES_539.74/func_002DE9D0.c
Solved: func_002DE9D0 (2nd try, 2026-12-24, Opus sprint)

## Float clamp leaf `bc1t <ret>; nop` ... `cvt.s.w $f0; c.le.s $f12,$f0; bc1tl +1; mov.s $f0,$f12`: early return, then a ternary
Sign: clamp to 0..N where N is an int converted at run time (`addiu $v0,$zero,N; mtc1; cvt.s.w`) and the
last `bc1tl` targets the next word. A nested ternary, a result local, or an inline helper with `return`s
gives `bc1fl`, `bc1f; nop` or an extra `mov.s $f12` / `b +1` (4 to 12 B long).
Fix: `s32 max = 9999; if (value < 0.0f) { return 0.0f; } return value > (f32)max ? (f32)max : value;`.
Example: src/SLES_539.74/func_00327C20.c
Solved: func_00327C20 (6th try, 2026-12-24, Opus sprint)

## `b +3; lh $v0,N($v1)` / `b <ret>` / `b -3; sw $v0,0xC($sp)`: a local's address passed to an inline member that tests it with a bare `if (out)`
Sign: a frame of 0x10 with no `$ra`, one store to a stack slot nobody reads, and unconditional `b`s
hopping to a cold store block and back: a null test of `&local`, folded after the blocks were laid out.
Yours with `if (out != 0)` keeps the test (`addiu $v0,$sp,0xC; beqz $v0`); `(out != 0) != false` has the
right cold block but keeps `sltu; bnel`; a reference parameter drops the store.
Fix (.cpp): `inline s32 Record::GetPair(s32 *first) { if (first) { *first = a; } return b; }`, called with
`&first`; return the call, or `first` for the sibling that returns the stored value. Define the member
outside the struct: with an `if` body inside it, the lint reports the struct's `pad0` as a local.
Example: src/SLES_539.74/func_00340CF0.cpp
Solved: func_00340CF0 (about 8th try), func_00340CB0 func_00340D60 func_00340DA0 (1st try) (2026-12-24, Opus sprint)

## `beqz $a2,+2; daddu $v0,$zero,$zero; lw $v0,0($a2)` then `daddu $a2,$v0,$zero` for a call argument: an inline getter with a zero-initialised local
Sign: a "pointed-to value, or 0" argument built in `$v0` and copied to its argument register. Yours, with
`p ? *p : 0` (in the call or in an inline helper), has `beql $a2; daddu $a2,$zero,$zero; lw $a2,0($a2)` and
no copy (score 4).
Fix: `inline void *GetObject(void **slot) { void *obj = 0; if (slot != 0) { obj = *slot; } return obj; }`,
called in the argument list.
Example: src/SLES_539.74/func_00341E00.cpp
Solved: func_00341E00 (3rd try) func_00341E40 (2nd try) (2026-12-24, Opus sprint)

## `lwc1 $f1,%gp_rel(D); lwc1 $f0,%gp_rel(D+4); swc1; swc1` to a stack pair that is not floats: an initialised local `char *tags[2]`, copied through a cast
Sign: two words of `.sdata` (printed as tiny `.float`s, really string pointers) copied to the stack and
passed by address. The original is `char *tags[2] = {"<a>", "</a>"};`, which gives the exact code but
verify.py says DATA (its anonymous initialiser). `TagPair tags = D;` with `extern TagPair D` (two
pointers or `char *tag[2]`) gives one `ld`/`sd`; a C++ copy constructor gives `lw`/`sw`.
Fix: declare the global as an array and cast it: `extern char *D[2]; TagPair tags; tags = *(TagPair *)D;`
with `typedef struct { char *tag[2]; } TagPair;`.
Example: src/SLES_539.74/func_00363A90.c
Solved: func_00363A90 (6th try) func_00363B70 (2026-12-24, Opus sprint). Not tried, same tail: func_00363AD0
func_00363B20 func_00363BB0 func_00363C00 func_00363C50 func_00363CA0.

## Bounded append leaf `slti $at,n,N; beqz $at,<ret>; nop` with the body inline, mine `slti $v1; bnel $v1` to a cold body: early return on `>= N`
Sign: `void` leaf, the whole body under one `count < N` test; yours is 8 B longer, the body after a
`b <ret>; nop` with a `b` back, and the count in `$a3`.
Fix: `if (owner->count >= 4) { return; }` then the body, instead of `if (owner->count < 4) { ... }`.
Example: src/SLES_539.74/func_0036D410.c
Solved: func_0036D410 (2nd try, 2026-12-24, Opus sprint)

## `dsll32/dsra32 16` on a parameter added to an `s16` field, missing in yours: an `s32` parameter with an `(s16)` cast
Sign: `lh $v1,N($a0); addu; sh` with the incoming amount sign-extended first; yours is 8 B short. With the
parameter declared `s16`, CW takes it as already extended and adds the raw register.
Fix: `void f(Counters *c, s32 index, s32 amount) { ... c->values[index] += (s16)amount; }`.
Example: src/SLES_539.74/func_0037FA50.c
Solved: func_0037FA50 (2nd try, 2026-12-24, Opus sprint)

## `c.lt.s $f0,$f12; bc1fl +1; mov.s $f0,$f12` in a clamp, mine `c.le.s $f12,$f0; bc1tl +1`: constant on the left
Sign: float clamp leaf, score 2: only the last compare and its branch differ (constant in `$f0`, value in `$f12`).
`value > 255.0f ? 255.0f : value` gives the `c.le.s`/`bc1tl` pair.
Fix: `if (value < 20.0f) { return 20.0f; } return 255.0f < value ? 255.0f : value;`.
Example: src/BATTLE/func_00460130.c
Solved: func_00460130 func_00460170 (2nd try, 2026-12-24, Opus sprint)

## Two fields given the same constant, stored last-field-first (`sw $v1,0x10; sw $v1,0x8`): a chained assignment
Sign: constant-init leaf, reorder+register diff; the shared constant is loaded second and stored to the
higher offset first, after another constant's store.
Fix: `p->unkC = 0.5f; p->unk8 = p->unk10 = 1.0f;` (the right-hand field is stored first).
Example: src/BATTLE/func_0045F880.c
Solved: func_0045F880 (2nd try, 2026-12-24, Opus sprint)

## `mult $v0,$v0,$s0` on two call results, mine `mult $v0,$s0,$v0`: both results in locals
Sign: score 1, only the `mult` operands are swapped; the first call's result is in `$s0`, the second's in `$v0`.
With the second call written inside the product, `g() * a` gives `$s0` first and `a * g()` did not match either.
Fix: `s32 a = f(); s32 b = g(); return b * a;`.
Example: src/SHOP/func_00464FA0.c
Solved: func_00464FA0 (3rd try, 2026-12-24, Opus sprint)

## `lw $v0,0($a0); lw $v1,base($v0); lw $v0,stride($v0); mult; addu $v0,$v1,$v0`, mine loads the stride first and the base after the `mult`: `p = base; p += stride * i;`
Sign: reorder+register diff (score 5) in a "record address" leaf, `h->records + h->stride * i`. Yours keeps
the header in `$a0`. A single expression, `&records[i * stride]`, a local for the base alone and an inline
helper taking both all give that order.
Fix: a result local, two statements: `record = h->records; record += h->stride * index; return record;`.
Example: src/SLES_539.74/func_0014CF00.c
Solved: func_0014CF00 (4th try) func_0014CD10 (2026-12-24, Opus sprint)

## Leaf `beqz p,<ret>; nop; b <ret>; sw $zero,N(p)`, mine `sw; b <ret>; nop`: inline getter, then `if (p == 0) return;`
Sign: "get entry or null, then store" leaf. The original has the store in the `b` slot and the getter's
first arm in a `beql` slot (`beql $a1,$v1,<join>; addiu $v1,$a0,0x20`). Mine is 12 B longer, with that
arm in a cold block (`b` back) and a `nop` after the store's `b`.
Fix: the getter as a `static inline` with early returns, and in the caller
`if (entry == 0) { return; } entry->unkC = 0;`. The same getter with `if (entry != 0) { ... }` gives the
long form. Not tried: the early return with the getter written out in the caller.
Example: src/SLES_539.74/func_00158700.c
Solved: func_00158700 (6th try, 2026-12-24, Opus sprint)

## Dispatcher whose only real case ends `b <back>; nop` to the default's `b <epi>; ld $ra`, empty cases jumping past it: list every empty case and a trailing `default: break;`
Sign: tests 2, 1, 0 (`beq; beq; beqz`), then `b <epi>; ld $ra`, then the case 2 call block that branches back
to that `b`. Yours is 8 B short: with `case 2` last, its body falls into the epilogue. Writing `case 2`
first gives the right blocks but the tests in the order 1, 0, 2.
Fix: `case 0: break; case 1: break; case 2: f(); break; default: break;`.
Example: src/SLES_539.74/func_00189DB0.c
Solved: func_00189DB0 (3rd try) func_00189E00 (2026-12-24, Opus sprint)

## Dead `b <ret>; nop` before the final `daddu $v0,$zero,$zero` of a range-checked `switch`, 8 B long: early return on the bad range
Sign: slot setter `bltz idx; slti $at; beqz $at; lw state; beql $v0,$zero,+3; lw item; b <ret>; v0 = 0`.
With `if (i >= 0 && i < 32) { switch ... } return 0;` mine has every instruction right plus an
unreachable `b; nop` after the last arm. Reordering the cases or using `break` doesn't remove it;
`if (state != 0) return 0;` instead of the switch is 4 B short (`bnel`).
Fix: `if (i < 0 || i >= 32) { return 0; }`, then the `switch` as the last statement, every arm returning.
Example: src/SLES_539.74/func_001ABA80.c
Solved: func_001ABA80 (6th try) func_001ABB10 func_001ABD40 (2026-12-24, Opus sprint)

## Script argument read (`tag == 1 ? (s32)f : i`) under an `if`, ending `mfc1 $v0; b <next insn>; nop`: an inline getter with two returns
Sign: `lw tag; bnel tag,1,<join>; lw $v0,4(arg); lwc1; cvt.w.s; mfc1 $v0,$f0; b <join>; nop` where the
join is the next instruction, inside an `if (argc == 1)` over a default value. The if/else written
in place has no `b; nop` (8 B short).
Fix: `static inline s32 ArgToInt(char *arg) { if (*(s32 *)arg == 1) { return (s32)*(f32 *)(arg + 4); }
return *(s32 *)(arg + 4); }` and `val = 0x10E; if (argc == 1) { val = ArgToInt(arg0); }`.
Example: src/SLES_539.74/func_001B20F0.c
Solved: func_001B20F0 (2nd try, 2026-12-24, Opus sprint)

## `xor; sltiu 1; bnel $v0,$zero,+2; addiu $v0,$zero,1; daddu $v0,$zero,$zero` (a 0/1 value tested to give 0/1 again): `(x == 0) == false` with two returns, in an inline helper
Sign: the last arm of a leaf returning 0/1 normalizes `x == 0` and then still branches on it; the other
arms jump to the same `jr $ra` with likely branches. `return x == 0;` and `? 1 : 0` drop the `bnel`
(12 B short); a `switch` on `x == 0` or `(x == 0) != false` gives `beql` with the 0 and 1 swapped.
Fix (.cpp): put the whole test chain in a `static inline s32` helper with early returns, ending
`if ((x == 0) == false) { return 0; } return 1;`, and `return Helper(obj);` in the function.
Example: src/SLES_539.74/func_001EA2D0.cpp
Solved: func_001EA2D0 (6th round, 2026-12-24, Opus sprint)

## `beq $v1,$a1` (loaded element first) in an array search, mine `beq $a1,$v1`: the elements are pointers
Sign: score 1, only the `beq` operands are swapped, in an "index of item, or -1" loop. With `s32`
elements and an `s32` parameter, both `items[i] == item` and `item == items[i]` give `beq $a1,$v1`.
Fix: type the array `void **items` and the parameter `void *item`, and write `items[i] == item`.
Example: src/SLES_539.74/func_001F6F60.c
Solved: func_001F6F60 (3rd try, 2026-12-24, Opus sprint)

## `dsll32 0; dsra32 0` after an `addu` of two words and again before the `sw`, missing in yours: an `s64` local
Sign: add-and-clamp leaf on an `s32` field, `lw; addu; dsll32; dsra32; bltzl; ...; dsll32; dsra32; sw`. With an
`s32` local yours is 16 B short: the pairs are the widening to 64 bits and the narrowing back.
Fix: `s64 exp = owner->exp + delta;`, clamp it, `owner->exp = exp;`. Write the upper test `exp > 0xFFFFFF`;
`exp >= 0x1000000` puts the compare in `$v0` instead of `$at` and moves the value to `$v1`.
Example: src/SLES_539.74/func_002079D0.c
Solved: func_002079D0 (3rd try, 2026-12-24, Opus sprint)

## Counter wrap `slti $at; beqz $at,<cold>; nop` with `cold: b <back>; sw $zero` after a `b <ret>; nop`, mine `beql +1; sw $zero`: a result local set to its default, not two returns
Sign: leaf that bumps a counter, resets it past a limit, then returns one of two constants (`bnez $at,<ret>;
addiu $v0,$zero,K1; addiu $v0,$zero,K2`). With `if (n >= 16) return K2; return K1;` yours is 16 B short.
Fix: `result = K1; if (o->n > 15) { result = K2; } return result;`, with both tests written `>`
(`o->n > 30`, not `>= 31`). The two changes were made together; not tested apart.
Example: src/SLES_539.74/func_00212D40.c
Solved: func_00212D40 (4th try, 2026-12-24, Opus sprint)

## `lw $a3,pos; lw $a2,size; lw $v0,data; sll; subu $a2,$a2,$a3; addu`, mine loads `data` before `size` with `pos` in `$a2`: load both, then `-=`
Sign: reorder+register (score 7) before a call `f(dst, data + pos, size - pos)`: the original subtracts in
place in the argument register. The difference written as one expression (inline, or in a local with
`pos` in a local too, or through an inline helper) always gives the other order.
Fix: `pos = src->pos; size = src->size; size -= pos; f(dst, &src->data[pos], size);`. The order of the
two loads matters: `size` read first is still off (score 6).
Example: src/SLES_539.74/func_0022A8D0.c
Solved: func_0022A8D0 (6th try, 2026-12-24, Opus sprint)

## `lb $t1,0x1C($sp)` of a byte never written, before `jal func_00107100`: string splice wrapper with an uninitialised flag
Sign: a wrapper that tests `flags & 1` of a string (`dsll32 24; dsrl32 25; andi 0xFF` = the short length)
and passes 6 arguments to `func_00107100`, the last one a stack byte nobody stores.
Fix: `u8 flag[4];` left unset, `flag[0]` passed to an `s8` 6th parameter; the short length is a `u8 len : 7`
bit-field read with a `(u8)` cast. When both text and length are selected, `bnel` to the heap arm
(`lw $v1,0x8`) with the short arm inline means the short arm is written first: `if ((flags & 1) == 0)`;
`!= 0` first gives `beql` (score 9).
Example: src/SLES_539.74/func_00238E70.cpp
Solved: func_00238E70 (2nd try), func_00238FE0 (1st try) (2026-12-24, Opus sprint)

## Call argument read from the parameter (`lw $v1,0($a0); sltu $a2,$zero,$v1`) above the stores to a stack struct, mine below them: compute it into a local first
Sign: reorder+register diff (score 7) in a wrapper that fills a local struct and passes its address. With
`p->f != 0` written in the argument list, the load comes after the `sw`/`sh` to the stack, in `$v0`.
Fix: `enabled = p->f != 0;` as the first statement, before the struct stores, and pass `enabled`.
Example: src/SLES_539.74/func_0024E280.c
Solved: func_0024E280 (2nd try) (2026-12-24, Opus sprint)

## Global pointer tested, then loaded again after a `jal` (`lw $v1,%gp_rel(G)` twice, frame 0x10), mine keeps it in `$s0` across the call: the call result in a local first
Sign: `if (G != 0) { g(f(), G->key); }`. With `f()` nested in the argument list, yours saves `G` in `$s0`
(frame 0x20, `sq $s0`, one word longer, CLASS structural) and never reloads it.
Fix: `obj = f(); g(obj, G->key);`: as a separate statement, the call makes CW reload the global.
Example: src/SLES_539.74/func_00255E50.c
Solved: func_00255E50 (2nd try) (2026-12-24, Opus sprint)

## Global's address kept in `$s0` across a `jal` (`lui/addiu $s0`, then `sh 0($s0)`), mine redoes `lui` per store: a loop over a one-entry table
Sign: straight-line init code, frame 0x20 where yours is 0x10 (CLASS structural, 4 B short). A pointer
local, an inline helper taking or returning the pointer, and an array all fold back to `%lo(D)` stores.
A neighbour that walks the same global with `blez $i` and a step of the element size confirms the table.
Fix: `work = D; for (i = 0; i < 1; i++, work++) { memset(work, 0, sizeof(*work)); work->id = -1; ... }`
(with a `#define` for the count): CW unrolls the single pass and keeps the stepped pointer in `$s0`.
Example: src/SLES_539.74/func_00264630.c
Solved: func_00264630 (5th try) (2026-12-24, Opus sprint)

## `bnez $v0,+3; nop; b <epi>; daddu $v0,$zero,$zero` guard on a loaded field, mine `beql $v0,$zero,<epi>`: the field is an integer
Sign: `if (work->target == 0) return 0;` before a call, yours 8 B short (CLASS structural). With a pointer
field, `== NULL` and `!(x != NULL)` both miss. The reverse of the "tested value is a pointer" entry.
Fix: declare the field `u32` (an address), test `== 0`, and cast it where it is dereferenced.
Example: src/SLES_539.74/func_0026EE50.c
Solved: func_0026EE50 (3rd try) (2026-12-24, Opus sprint)

## Four `lui; lwc1 %lo(D+4n)` loads (one `lui` each), then four `swc1` to a stack vector: an initialised local `f32 v[4]`, copied through a cast
Sign: four consecutive `.data` floats (`{0, 0, 0, 1}`) copied to the stack and passed by address. The far-data
version of the `char *tags[2]` entry. `extern Vec4 D; v = D;` gives one `lq`/`sq`, also member by member through
an inline setter; four `extern const f32` scalars interleave the `swc1` with the loads (reorder+register, score 10).
Fix: `extern f32 D[4]; Vec4 v; v = *(Vec4 *)D;` with `typedef struct { f32 v[4]; } Vec4;`.
Example: src/SLES_539.74/func_0027D310.c
Solved: func_0027D310 (6th try) (2026-12-24, Opus sprint)

## Search loop, hoisted count and array base in each other's register (`lw $a0,0($v0); addiu $a2,$v0,N`, mine `$a2`/`$a0`): no `count` local
Sign: register-only, 4 words. Swapping the two locals' declarations changes nothing.
Fix: keep the `entries` local, but write the bound as `i < table->count`; the compiler hoists the load itself.
Example: src/SLES_539.74/func_002B0AC0.c
Solved: func_002B0AC0 (3rd try) (2026-12-24, Opus sprint)

## `beql $a1,$v0` (the parameter first) in a struct-array search, mine `beql $v0,$a1`: `id == entries[i].id`
Sign: score 1, only the operands of the compare are swapped; the hit returns the element's address.
Fix: put the parameter on the left of `==`. (On a plain `s32` array the order in C has no effect: see the
"loaded element first" entry.)
Example: src/SLES_539.74/func_002AEBC0.c
Solved: func_002AEBC0 (2nd try) (2026-12-24, Opus sprint)

## Loop whose `if` body sits after the loop (`slt $a1,$zero,$a1; bnel $a1,$zero,<cold>`, loop exit `b <ret>; nop`, cold block `b` back), mine `blez` with the body inline: `(x > 0) != false`
Sign: CLASS structural, 12 B short. The original keeps the compare as a value and moves the short `if` body
out of the loop. In C a plain `if`, an inline helper and an `s32` local with `!` + `continue` all fold to
`blez`; a `switch` on the compare keeps the `slt` but gives `beqz` + `b` (8 B too long).
Fix (.cpp): `if ((entries[i].count > 0) != false) { ... }`.
Example: src/SLES_539.74/func_002B0E60.cpp
Solved: func_002B0E60 (1st .cpp try after 4 C forms, 2026-12-24, Opus sprint)

## `mov.s $f12,$fN` one slot too late among the integer argument copies of a `jal`: move the float in the callee's prototype
Sign: reorder-only, 2 words: the original has `daddu $a1; mov.s $f12; daddu $t0`, mine `daddu $a1; daddu $t0; mov.s $f12`.
Fix: registers do not show where a float sits among the integer parameters, but the schedule does. Declare it
earlier in the callee's prototype, right after the integer argument set up before it: `f(s32, s32, f32, s32, s32, s32)`
matched where the float in 5th or last place did not.
Example: src/SLES_539.74/func_002D6390.c
Solved: func_002D6390 (1st try from the saved draft, 2026-12-24, Opus sprint)

## `sltu $v0,$zero,p; beql $v0,$zero,<epi>; daddu $v0,$zero,$zero` guard before a body that itself branches, mine `bnez $v0,+3; nop; b <epi>` or `beqz; nop`: a `switch` on the null test
Sign: a handle wrapper whose `(p != 0) != false` arm holds an inlined test of its own and ends
`beql $v0,$zero,<epi>; daddu $v0,$zero,$zero; addiu $v0,$zero,1`. With a plain call in the arm the `if` gives the
`beql`; with a branching arm every `if`/`else`, `&&`, ternary, early return or result local misses (score 4 to 28).
Fix (.cpp): `switch (p != 0) { case 0: return 0; default: if (HasFlags(p, mask) != 0) { return 1; } return 0; }`.
Example: src/SLES_539.74/func_00340A90.cpp
Solved: func_00340A90 (about 24 tries, 2026-12-24, Opus sprint)

## Integer clamp `bltzl v,<join>; v = 0; slti $at,v,N+1; beql $at,$zero,+1; addiu v,$zero,N`, mine `bnez $at,+2; nop` or `bgezl` + `b`: an inline clamp helper with early returns
Sign: both limits sit in likely-branch delay slots and nothing jumps over them. `if / else if` in place gives
`bnez $at; nop; addiu` (4 B long, score 16); a nested ternary, or `if / else` with a ternary, gives `bgezl` + `b` (score 22).
Fix: `static inline s32 ClampLevel(s32 level) { if (level < 0) { return 0; } if (level > 4) { return 4; } return level; }`
and `level = ClampLevel(level);`.
Example: src/SLES_539.74/func_003580E0.c
Solved: func_003580E0 (4th try, 2026-12-24, Opus sprint)

## `void` search loop, cold hit block ends `b <back>; sb` to the loop exit's `b <ret>; nop`, mine falls into `jr $ra`: `break`, not `return`
Sign: CLASS structural, 4 B short, everything before the hit block's last store already right.
Fix: leave the loop with `break;` after the store instead of `return;`.
Example: src/SLES_539.74/func_00358A40.cpp
Solved: func_00358A40 (2nd try, 2026-12-24, Opus sprint)

## `beqz k; nop; addiu $v0,$zero,1; beq k,$v0; nop; slti $v1,k,2; bnez; slti $at,k,6; beqz; nop; b <ret>; nop`: a `switch` with a range test in its `default`
Sign: tests 0 then 1 with `nop` slots, then a 2..5 range check whose hit returns the 1 already in `$v0`.
Listing `case 2:` to `case 5:` builds a jump table; plain `if`s merge 0 and 1 into one `sltiu`.
Fix: `s32 kind = unit->kind; switch (kind) { case 1: case 0: return 0; default: if (kind >= 2 && kind <= 5)
{ return 1; } return 0; }` in the function itself (in an inline helper the exits branch backwards, 4 B long).
Example: src/SLES_539.74/func_0035E590.c
Solved: func_0035E590 (6th try, 2026-12-24, Opus sprint)

## `slt $at,a,b; bnel $at,$zero` with the loads' registers swapped, mine `slt $v0; bnel $v0`: turn the comparison round
Sign: CLASS register-only, in an inline `bool` helper ending `daddiu $v0,$zero,1`; the sum should be in `$v1`.
Fix: `if (used + amount <= total) { return true; } return false;` instead of `total >= used + amount`.
Example: src/SLES_539.74/func_0035F370.cpp
Solved: func_0035F370 (4th try, 2026-12-24, Opus sprint)

## `beqz $a1,<short arm>` with the long call arm inline, mine `bnez $a1` with the short arm first: the parameter is a pointer
Sign: two arms that each return, same size, blocks swapped (12 words), whichever way the test or the arms are written.
Often the first `jal` has a bare `nop` slot: `$a0`/`$a1` pass straight through, and the callee shows what they are.
Fix: declare the parameter `char *name`, not `s32`; `if (name)` and `if (name != NULL)` both match, `s32` with the same body does not.
Example: src/SLES_539.74/func_00370BB0.c
Solved: func_00370BB0 (5th try, 2026-12-24, Opus sprint)

## `addiu $v1,$zero,K; movz $v1,$zero,$v0; daddu $v0,$v1,$zero` on a call result, mine `daddu $a0,$zero,$zero; addiu $v1,K; movn $a0,$v1,$v0`: the select in a local
Sign: CLASS structural, 4 B longer, at the final `return f() ? K : 0;`. `== 0 ? 0 : K` gives the same `movn`; an `if` that clears the local gives a branch.
Fix: `result = f(a, b) ? 2 : 0; return result;`.
Example: src/SLES_539.74/func_00372940.c
Solved: func_00372940 (5th try, 2026-12-24, Opus sprint)

## `daddiu $a2,$zero,0x40` before a `jal`, also the source of `or $v1,$v1,$a2; sb` in its delay slot: a bitfield set to 1, not a third argument
Sign: the constant looks shared between a flag RMW (`lbu; addiu -0x41; and; or; sb`) and the call; hand-written masks give `ori`.
A bitfield plus the bogus argument gives two constants (`daddiu $a3` and `addiu $a2`), 4 B long.
Fix: `obj->owned = 1;` on a `u8 : 1` field, and drop the argument. Check the callee's asm: it never reads `$a2`.
Example: src/SLES_539.74/func_0013B650.c
Solved: func_0013B650 (3rd try, 2026-12-25, Opus sprint)

## Loop back edge `bnez; nop; nop` then the epilogue (one `nop` too many, all else right at `-O3`): `-O4,p`
Sign: CLASS structural, 4 B short; the only missing word is a `nop` between the loop's delay slot and `ld $ra`. Seen in runtime library code.
Fix: `// flags: -O4,p` and the plain `while ((node = head) != 0) { ... }`; at `-O3` that loop is rotated differently.
Example: src/SLES_539.74/func_00100D50.c
Solved: func_00100D50 (1st try with the flag, 2026-12-25, Opus sprint)

## `lhu; andi 0x3FFF; srl 5` on a GS TEX0 field, mine `sra 5`: cast the `u64` bitfield to `u32` before the shift
Sign: score 1, only `srl`/`sra` differs. The field is `u64 tbp0 : 14` (TEX0 read with `ld; dsll32; dsrl32` for
`tbw`, `lhu 0x3A` for `psm`); CW promotes the 14-bit field to a signed int.
Fix: `(u32)tex->tex0.tbp0 >> 5`. `tex->tex0.tbw << 6` needs no cast: it gives the `dsll 6; dsll32 0; dsra32 0`.
Example: src/SLES_539.74/func_001451E0.c
Solved: func_001451E0 func_00145250 (2nd try, 2026-12-25, Opus sprint)

## `void` two-arm function, second arm's call falls into its own `ld $ra`, mine ends it `b <back>; nop`: `return;` in the first arm
Sign: CLASS structural, 4 B long. The first arm ends `b <jr>; ld $ra` in both; the last arm is `jal; ...; ld $ra; jr $ra`
in the original, and `b` back to the first arm's `b` in mine, written `if (ok) { ... } else { print(); }`.
Fix: `if (ok) { ...; return; } print();`. The other way round, a `b <back>; nop` in the original is the if/else
(src/SLES_539.74/func_00163E70.c).
Example: src/SLES_539.74/func_00165240.c
Solved: func_00165240 (2nd try, 2026-12-25, Opus sprint)

## Constructor storing two vtables in turn, a virtual call after each; mine keeps `addiu $s0,$s1,N` (the vptr's address) across the call: type the parameter as the raw struct
Sign: CLASS structural, 12 B long, frame 0x30 with `$s0` and `$s1` where the original has 0x20 and `$s0` only, the second
store `sw $v0,0($s0)` instead of `sw $v0,N($s0)`. The parameter is the C++ class and each store goes through a cast,
`((Raw *)self)->vtbl = D;`. Inline helpers per store, or an inline `SetVtbl` member, change nothing.
Fix: the other way round: take and return `Raw *self`, write `self->vtbl = D;`, and cast for the call, `((Obj *)self)->vf0();`.
Example: src/SLES_539.74/func_001692C0.cpp
Solved: func_001692C0 (4th try, 2026-12-25, Opus sprint)

## Second null guard before a loop, `beql p,$zero,<epi>; daddu $v0,$zero,$zero`, mine `beqz p; nop` or `bnez p,+3; nop; b <epi>`: positive test with its own `return 0;` after the loop
Sign: a string or array scan behind two null guards, both `beql` to the epilogue. Two early returns give `bnez; nop; b` for the
second guard, `a && *a` or `||` give `beqz; nop` for both, `if (s != NULL) { loop }` falling into one `return 0;` is 2 words off.
Fix: early return for the first guard, then `if (s != NULL) { while (...) { ... } return 0; } return 0;`.
Example: src/SLES_539.74/func_0018E6E0.c
Solved: func_0018E6E0 (6th try, 2026-12-25, Opus sprint)

## Global halfwords stored, then loaded back at once with `lh` (a `lui` each), mine forwards the stored value (16 B short): one global struct read through inline member getters
Sign: `D_a = x; D_b = D_a; D_c = 10; D_d = D_b + D_c;` where every read is a real load. Separate `extern s16` globals forward them.
Fix (.cpp): one struct at the first address, plain field stores, getters for the reads: `G.textX = G.X();`. The `lui` per access stays.
Same mechanism as "Field load CSE'd where the original reloads", on a global object.
Example: src/SLES_539.74/func_00197AB0.cpp
Solved: func_00197AB0 (2nd try, 2026-12-25, Opus sprint)

## Function that always returns 0, its work block ends `b <back>; sw` to the guard's `b <epi>; daddu $v0,$zero,$zero`, mine falls into `ld $ra`: an inline `void` helper with an early return
Sign: CLASS structural, same size. `if (count >= 16) { return 0; } ...; return 0;` sets `$v0` a second time in the tail.
Fix: `inline void AddPoint(list, p) { if (list->count >= 16) { return; } ...; list->count++; }`, and the function is
`AddPoint(list, p); return 0;`. The last word (`addu` with the index first) was the byte-offset idiom above (func_0015B190).
Example: src/SLES_539.74/func_001A5BE0.c
Solved: func_001A5BE0 (3rd try, 2026-12-25, Opus sprint)

## Range-checked setter: `sw; lw; beql $v1,$v0,<cold>` with `b <ret>; nop` after the `$v0 = 0`, and the cold hit block ending `b <back>` to it, mine 8 B short: null check, store and `switch` in an inline helper
Sign: CLASS structural, `return 1` block laid out last but branching backwards; the range check has its own `b <ret>; daddu $v0,$zero,$zero`.
Fix: keep only the range check in the function, then `return SetSlot(&slots[index], state, object);`, where the
`static inline s32` helper does `if (object == NULL) { return 0; } slot->state = state; switch (slot->state)
{ case 3: ...; return 1; default: return 0; }`. The same body written directly in the function is 8 B short.
Example: src/SLES_539.74/func_001AD710.c
Solved: func_001AD710 (2nd try), func_001AD770 (1st try) (2026-12-25, Opus sprint)

## `void` leaf, null guard before a loop: `beqz p,<ret>; nop; b <test>; lw` , mine `bnez p,+4; nop; b <ret>; nop`: nest the loops in `if (p != NULL)`
Sign: CLASS structural, same size, score 3, only the guard words differ. The early `return;` is what gives the `bnez` + `b`.
Fix: `if (node != NULL) { while (node->prev != NULL) { ... } while (node != NULL) { ... } }`, no early return.
Example: src/SLES_539.74/func_001AF4E0.c
Solved: func_001AF4E0 (2nd try, 2026-12-25, Opus sprint)

## Call argument loaded from the parameter before its saved copy (`lw $a1,4($a0); daddu $s0,$a0; lw $a0,%gp_rel(G)`), mine `daddu $s0; lw $a0,G; lw $a1,4($s0)`: an inline getter into a local
Sign: CLASS reorder+register, score 3, same size, only those three words differ. A plain local (`s32 id = args[0].value.i;`),
a second pointer local, or an inline wrapper around the call all leave the diff unchanged.
Fix: `static inline s32 GetInt(ScriptArg *arg) { return arg->value.i; }` and `s32 id = GetInt(args);` before the call.
Example: src/SLES_539.74/func_001B70C0.c
Solved: func_001B70C0 (6th try, 2026-12-25, Opus sprint)

## Stack out-buffer address in the `jal` delay slot (`lui $a0; addiu $a0,%lo(D); jal; addiu $a3,$sp,N`), mine `lui $a0; addiu $a3,$sp,N; jal; addiu $a0,%lo(D)`: a struct local, not an array
Sign: CLASS reorder+register, score 2, only the two `addiu` are swapped, with `f32 buf[3]` passed as `buf`. Integer
casts, a named `f32 *bp = buf;` or `section(".data")` on the global leave the diff unchanged.
Fix: `typedef struct { f32 x, y, z; } Vec3;`, `Vec3 pos;`, pass `&pos` to a `Vec3 *` parameter, read `pos.x`.
Example: src/SLES_539.74/func_001C0DD0.c
Solved: func_001C0DD0 (3rd try, 2026-12-25, Opus sprint)

## Same constant stored on both arms, one shared `b <epi>; sb` after the short arm and the call arm ending `b <back>; addiu $v1,$zero,-1`: store the result of an inline helper
Sign: CLASS structural, score 2, same size. With `if (bad) { G = -1; return; } f(); g(); G = -1;` the call arm
stores and falls into the epilogue instead of branching back; an `if`/`else` with both stores is 4 B long (score 16).
Fix: a `static inline s32` helper with an early `return -1;` and a final `return -1;`, and `G = Helper(...);`.
Example: src/SLES_539.74/func_001D02D0.c
Solved: func_001D02D0 (3rd try, 2026-12-25, Opus sprint)

## Overlay code referencing the main executable: use splat's unpadded names (`func_133F78`, `D_421AD0`), not `func_00133F78`
Sign: LINK, `undefined reference to func_00133F78` (or `D_00421AD0`) in an overlay (BATTLE, MENU, SHOP, CASINO, TITLE); the same build can also break other files of that overlay.
Splat names an overlay's references to main-executable code and data without leading zeros, and lists them in linker/<OVL>_undefined_funcs_auto.txt / _undefined_syms_auto.txt. Most overlay C already uses those names.
Fix: write the name exactly as the overlay's asm/linker auto file spells it (grep the address there). Never add a padded label for such an address to config/symbol_addrs_<OVL>.txt: splat then renames the symbol and every other file of the overlay that uses the unpadded name stops linking. Exception: gp-relative data (0x3DXXXX-0x3EXXXX reached through $gp) has no splat name, so it keeps padded `D_003EXXXX` with a keep_funcs entry.
Example: src/BATTLE/func_0047C730.c (func_133F78)
Solved: 2026-12-26, sprint paused 25/12 22:01 by five files with padded names (func_0047C3E0, func_0047C730, func_0047D900, func_0047DE50, SHOP func_0046C930).

## Local lookup table copied to the stack by a `lw/lw/sw/sw` countdown loop, mine two `lq`/`sq`: extern the array, copy through a struct cast
Sign: `addiu $a1,$zero,4; lw; lw; sw; sw; bgtz $a1` from a global to `$sp`, then `lw 0($sp + i*4)`. The original is
likely `s32 table[8] = {...}`; `Table table = D;` with `extern Table D` gives `lq`/`sq` (24 B short, CLASS structural).
Fix: `extern s32 D[8]; Table table; table = *(Table *)D;` with `typedef struct { s32 ids[8]; } Table;` (same
fix as the `char *tags[2]` entry above, larger table).
Example: src/SLES_539.74/func_00207CD0.c
Solved: func_00207CD0 (2nd try, 2026-12-26, Opus sprint)

## `void` "set if changed": `bltz id,<end>` then `c.eq.s; bc1f <body>; nop; b <epi>; ld $ra`, the body last with `b <back>; nop`: early return on the id, then a positive `!=`
Sign: CLASS structural, 4 to 16 B short. Both tests nested gives `bc1t` over an inline body (76 B for 92); both as early
returns is 8 B short; nested with a `return;` after the inner `if` gives the right blocks but `bc1fl` with the store in its slot.
Fix: `if (work->current < 0) { return; } if (work->time != time) { work->time = time; f(...); }`, nothing after it.
Example: src/SLES_539.74/func_0020B7B0.c
Solved: func_0020B7B0 (8th form tried, 2026-12-26, Opus sprint)

## Float computed before a `jal` and kept in `$f20` (`jal; sub.s $f20,$f1,$f0`), mine saves both parameters in `$s0`/`$s1` and computes after the call: update the local after the call
Sign: CLASS structural, 4 B short. A local used once (`range = b - a; f(); return range + a;`) is moved down to its use, past
the call; an inline helper taking `b - a` does the same.
Fix: a second assignment to the same local: `value = (f32) max - (f32) min; f(); value += (f32) min; return (s32) value;`.
Example: src/SLES_539.74/func_0022B5D0.c
Solved: func_0022B5D0 (3rd try, 2026-12-26, Opus sprint)

## `sw $v1,0xC($sp); lhu $a2,0xE($sp); beqz $a2; lhu $a3,0xC($sp)` (a handle's halves read back), mine `addiu $v1,$sp,0xE; lhu 0($v1)` or `lwc1/swc1`: both halves in locals
Sign: CLASS structural, 12 to 16 B long. A handle passed as the union by value copies with `lwc1/swc1`; reading `handle.part.x`
at each use takes the address of the upper half and leaves a `nop` in the first branch slot.
Fix: `handle.raw = raw; index = handle.part.index; serial = handle.part.serial;` (`u32` locals) before the tests, then early
`return 0;`s and `return &pool->slots[index];`, in an inline helper whose result the caller stores.
Example: src/SLES_539.74/func_0024F100.c
Solved: func_0024F100 (3rd try, 2026-12-26, Opus sprint)

## Search loop whose increment sits after the loop exit (`slti; bnel <body>; ...; b <ret>; lw` then `addiu i,1; b <test>; addiu p,N`), mine increments inline before the test: the value returned on a hit is a pointer
Sign: CLASS structural, 8 B short. No loop form changes it with an `s32` result: `for`, `while`, `continue`, `goto`, `switch`,
an inline helper and a `.cpp` `bool` test all keep the increment inline.
Fix: type the field and the function's return as a pointer (`char *data;`, `char *f(s32 id)`), with the plain `for` and
`if (slot->data != NULL && slot->id == id) { return slot->data; }`. Both types were changed together.
Example: src/SLES_539.74/func_00254A20.c
Solved: func_00254A20 (about 20 forms, 2026-12-26, Opus sprint)

## `void` leaf, nested if/else: `bnez <else>; nop` and first arm ending `sb; b <ret>; nop`, mine `bnel; sh` and `b <ret>; sb`: `return;` at the end of the last arm
Sign: CLASS structural, 8 B short, only the delay slots differ (the original leaves them empty). An early return on the outer
test gives the right slots but adds a `b` back after the else arm (4 B long); a `return;` in the first arm is worse.
Fix: keep both tests nested and positive, and end the `else` arm with `return;`: `if (on) { if (!done) { ... } else { ...; return; } }`.
Example: src/SLES_539.74/func_00264250.c
Solved: func_00264250 (9th form tried, 2026-12-26, Opus sprint)

## Float scale constant loaded at the top (`lw $a1; lui $v0,0x2F80; lui $v1; mtc1 $v0,$f1`), before the integer work it scales, mine loads it last, just before the `mul.s`: an inline helper does the integer work
Sign: CLASS reorder+register, same size. A random number leaf: `*seed = *seed * K + 1;`, then `2^-32 * (f32)(u32)*seed`.
A `f32 scale` local set first changes nothing.
Fix: step the seed in a `static inline u32 Next(s32 *seed)` and write `scale * (f32)Next(seed)`, constant on the left.
Example: src/SLES_539.74/func_002681D0.c
Solved: func_002681D0 (3rd try, 2026-12-26, Opus sprint)

## `slt; andi $v1,$v1,0xFF; bnel $v1` after an inlined `i >= 0 && i < n`, only the `andi` missing in a `.cpp`: a `u8` helper in plain C
Sign: CLASS structural, 4 B short. A C++ inline member returning `bool` or `u8` drops the `andi`.
Fix (.c): `static inline u8 IsValid(T *t, s32 i) { return i >= 0 && i < t->capacity; }`, tested with a bare `if`.
Example: src/SLES_539.74/func_002676B0.c
Solved: func_002676B0 (3rd try, 2026-12-26, Opus sprint)

## Field of an `extern const` table loaded before a `jal` into an extra `$sX`, the original loads it after the call: call result in a local first
Sign: CLASS structural, 8 B long, frame 0x10 too big. `if ((f(unit) & entry->mask) == entry->value)` on a `const` table: the
load of `entry->value` is free to move, and is done before the call whichever side of the `==` it is on.
Fix: `s64 flags = f(unit); if (entry->value == (flags & entry->mask))`. The `const` stays.
Example: src/SLES_539.74/func_00299C50.cpp
Solved: func_00299C50 (3rd try, 2026-12-26, Opus sprint)

## Last of several `return 0` guards `bnel $v0,$zero,<epi>; daddu $v0,$zero,$zero`, then `beq x,K,<call>; nop; b <epi>; v0 = 0; jal`, mine inverts the guard or shares one `v0 = 0` stub: a one-case `switch`
Sign: CLASS structural, same size, score 8 to 11. With an `if (x == K)` tail either the guard or the tail is right, never both.
Fix: plain early-return guards, then `switch (e->kind) { case K: return f(e, obj) > 0; default: return 0; }`.
Example: src/SLES_539.74/func_0029CC00.c
Solved: func_0029CC00 func_0029CC60 (1st try from the saved drafts, 2026-12-26, Opus sprint)

## Array check loop, `beqz v; beq v,3; beq v,4` to an increment block after the loop exit (`i++; b <test>; p++`), mine increments inline: `&&` of `!=`, not a `switch`
Sign: CLASS structural, 8 B short. A `switch` with `case 4: case 3: case 0:` gives the right compares but keeps the increment inline.
Fix: `for (i = 0; i < N; i++, p++) { if (p->id != 0 && p->id != 3 && p->id != 4) { return 0; } } return 1;`. `p++` at the
end of the body instead swaps the two increments.
Example: src/SLES_539.74/func_002A1A70.c
Solved: func_002A1A70 (5th form, 2026-12-26, Opus sprint)

## Search in an array embedded in the struct: `addu $a3,$a0,$v1; lw $v1,0x10($a3)`, later fields at `0x20($a3)`, mine has an extra `addiu $a3,$v1,0x10`: no element pointer local
Sign: CLASS structural, 4 B long. The array's offset in its owner is folded into every load in the original; an
`Entry *entry = &table->entries[i];` local makes the compiler build the element's own address.
Fix: write `table->entries[i].field` at every use.
Example: src/SLES_539.74/func_002AFC20.c
Solved: func_002AFBC0 func_002AFC20 (2nd try, 2026-12-26, Opus sprint)

## Two nearby globals loaded `lui $v1; lui $v0; lw $a1,%lo(A)($v1); lw $v1,%lo(B)($v0)`, mine `lui $v0; lw; lui $v0; lw`: fields of one global struct
Sign: CLASS reorder+register, score 3, same size, two separate externs with `section(".data")`. A lower address in
the same block is used as an object elsewhere (here `D_0042CDB0`, passed by func_002B6030).
Fix: `extern Tables D_0042CDB0;` with the two globals as its fields at +0x10 and +0x2C; no `section` attribute needed.
Example: src/SLES_539.74/func_002B8330.c
Solved: func_002B8330 (4th try, 2026-12-26, Opus sprint)

## Null test before a call, `beql p,$zero,<epi>; addiu $v0,$zero,-1` on both arms and the first arm ending `b <epi>; nop`, mine `bnez p` with the call or the -1 moved: pointer fields and one result local
Sign: CLASS structural, 8 to 12 B long. With `s32` fields no form tried matched (early returns, ternary, `switch`, result local).
With pointer fields, a `return` per arm is 3 words off (the first `beql` stops at the arm's own `b <epi>; ld $ra`).
Fix: type the tested fields as pointers (`char *`), and `if (p != NULL) { result = f(p, ...); } else { result = -1; }` in each
arm with a single `return result;`. The same source with `s32` fields is 12 B long.
Example: src/SLES_539.74/func_002B9460.c
Solved: func_002B9460 (10th form, 2026-12-26, Opus sprint)

## `lui 0x3F80; mtc1` then `adda.s $f1(0.0),$f2; madd.s $f2,$f12,$f3(1.0)`, a multiply by 1.0f, mine a plain `add.s`: the factor is a local
Sign: CLASS structural, 16 B short; the original really multiplies by 1.0f. `adda.s zero,x; madd.s` is just `x + a * b`.
A literal `dt * 1.0f` is folded away before the `madd` is formed.
Fix: `f32 rate = 1.0f; ... G += dt * rate;`. The final test was `c.lt.s; bc1f` (constant on the left, see above):
`if (120.0f < G)`, where `G > 120.0f` gave `c.le.s; bc1t`.
Example: src/SLES_539.74/func_002C1850.c
Solved: func_002C1850 (2nd try, 2026-12-26, Opus sprint)

## `dsll32 $a0,$sN,0; dsra32 $a0,$a0,0` on an untouched argument right before its `sw`: an `s64` parameter
Sign: a setter stores an incoming argument in a word field, sign-extending it from 32 bits first; no arithmetic on it.
Fix: declare the parameter `s64` (`void f(s32 a, s32 b, s32 index, s64 value)`) and assign it to the `s32` field.
Example: src/SLES_539.74/func_002D5230.c
Solved: func_002D5230 (1st try, 2026-12-26, Opus sprint)

## `andi $v1,$a0,0xFF` on a byte the loop test just read, in a loop whose other `||` tests sit after the body (`beqz $a0,<cold>`), mine has no `andi`: an `s32` local cast back to `u8`
Sign: CLASS structural, 4 B short. The `(entryId = entry->id) != 0 || ...` form of the `u8` local entry above gives the
`andi` but puts the `||` tests inline before the body (4 B long); a `u8` local set in the body gives no `andi`.
Fix: test the fields plainly in the `while`, then `s32 entryId = entry->id; if (id == (u8)entryId) { return index; }` in the body.
Example: src/SLES_539.74/func_002E30D0.c
Solved: func_002E30D0 (about 12 forms, 2026-12-26, Opus sprint)

## Field of a global struct array: `addiu $v0,%lo(D); addu; lw $v0,0x30($v0)`, mine `addiu $v0,%lo(D+0x30); addu; lw $v0,0($v0)`: an element pointer local
Sign: CLASS reorder+register, score 1; the only word reported is the `lw` offset (the `%lo` addend is masked as a relocation).
`D[index].field` folds the field offset into the symbol address.
Fix: `slot = &D[index]; return slot->field;`. The out-of-line `b <back>; daddu $v0,$zero,$zero` of its range check is an
inline helper with an early `return 0;`, called on the global index.
Example: src/SLES_539.74/func_003241B0.c
Solved: func_003241B0 (2nd try, 2026-12-26, Opus sprint)

## `beql $v0,$zero,<epi>; daddu $v0,$zero,$zero; lh $v0,N($v1)` at the tail after a call, mine has a `b <next insn>` before the `lh`: a `switch` on the null test in an inline getter
Sign: CLASS structural, 4 B long, score 9. A handle wrapper calls `f(p, ...)`, reloads `p` and returns `p ? p->field : 0`;
`(p != 0) != false` with two returns, as a ternary, or in an inline helper all leave the extra `b`.
Fix (.cpp): `inline s32 GetCount(Record *p) { switch (p != 0) { case 0: return 0; default: return p->field; } }`, called on `*slot`.
Example: src/SLES_539.74/func_00341EE0.cpp
Solved: func_00341EE0 (4th try, 2026-12-26, Opus sprint)

## `void` function, pointer guard then a kept bool: `beqz $a0,<epi>` ... `xori; sltiu; beqz $v1,<epi>; nop; jal`, mine `bnez $v1,+3; nop; b <epi>; ld $ra`: join both tests with `&&`
Sign: CLASS structural, 8 B long (early returns) or 16 B long (early return on the pointer, positive bool test after it).
Fix (.cpp): `if (p != NULL && IsActive() != false) { obj = f(p); if (obj != NULL) { g(obj); } }`, `IsActive` an inline `bool` helper.
Example: src/SLES_539.74/func_00353050.cpp
Solved: func_00353050 (3rd try, 2026-12-26, Opus sprint)

## Clamp `slt $at,max,v; movn $s0,$v0,$at` (result in the value's register), mine `movz $v0,$s0,$at` (result in max's): the value first in the ternary
Sign: CLASS structural, score 4, same size; the select and the copies after it use the other register.
`v > max ? max : v` and `max < v ? max : v` give the `movz`; `if (v > max) { v = max; }` gives a branch.
Fix: `if (v >= 0) { v = v <= max ? v : max; } else { v = 0; }`.
Example: src/SLES_539.74/func_0035D530.c
Solved: func_0035D530 (5th form, 2026-12-26, Opus sprint)

## Leaf tail `b <ret>; sltu $v0,$zero,$v0; b <ret>; daddu $v0,$zero,$zero; daddu $v0,$zero,$zero`, two nested guards each with its own zero, mine merges the zeros or adds `b; nop`: write the last test as an `if`
Sign: CLASS structural, 4 B long or 8 to 16 B short, with `return x != 0;` under the two guards.
Fix: `if (x != 0) { return 1; } return 0;` (CW still makes the `sltu`). If only the two `bltz` targets are then swapped
(score 2), put the outer guard's zero in an `else`: `if (a >= 0) { if (b >= 0) { ... } } else { return 0; } return 0;`.
Example: src/SLES_539.74/func_00361200.c
Solved: func_00361200 (about 24 forms, 2026-12-26, Opus sprint)

## Wait loop `lw; sltu $v0,$zero,$v0; xori $v0,$v0,0x1; bnez $v0,<body>; nop` on a global: an inline `bool` with the `!` inside, tested bare
Sign: CLASS structural, score 3, same size: `while (!IsDone())` with `return 0 < G;` folds to `nop; nop; beqz`.
`while (IsRunning() != false)` keeps the `xori` but adds an `andi 0xFF` (4 B long).
Fix (.cpp): `static inline bool IsRunning(void) { return !(0 < G); }` with a `u32` global, and `while (IsRunning()) { ... }`.
Same code as the `(0 < G) ^ 1` spelling above, without the `^ 1`.
Example: src/SLES_539.74/func_00361CE0.cpp
Solved: func_00361CE0 (3rd try, 2026-12-26, Opus sprint)

## Two guards before a call, each with its own `b <epi>; daddu $v0,$zero,$zero`, the second one `bnel $v0,$zero,<rest>`; mine `beqz` to one shared zero: nest the second guard, first guard's zero in the `else`
Sign: CLASS structural, 8 B short with `if (g == NULL || f() == 0) { return 0; }`. The tail is `beql p,$zero,<epi>; v0 = 0; b <next insn>; lb`.
Fix: `if (g != NULL) { if (f() == 0) { return 0; } } else { return 0; }`, then `return GetLevel(find(id));`, `GetLevel` a
`static inline` null-checking getter with two returns (it gives the `b` to the next instruction). Both were changed together.
Example: src/SLES_539.74/func_00362460.c
Solved: func_00362460 (2nd try, 2026-12-26, Opus sprint)

## `daddu $s0,$a2; sb $a2,0($a0)` (the parameter stored from its argument register after its saved copy), mine `sb $s0`: a `u32` local copy of the `s32` parameter
Sign: CLASS reorder+register, 1 word. An `s32` local, a `u32` parameter, a `(u8)` cast on the store and an inline setter all
keep `sb $s0`.
Fix: `u32 n = count; table->count = count;`, then `n` for the size and the element count of the array new.
To try several variants in one file, select one with `#if V == N` and pass `-- -O3 -DV=N`: with several functions in the
file, `try_match.py` seemed to compare the first one whatever name it was given.
Example: src/SLES_539.74/func_00375C10.c
Solved: func_00375C10 (4th form, 2026-12-26, Opus sprint)

## Constant stores to several globals, the constants' registers swapped (`lui $a0,0x3F80` / `addiu $v1,1`, mine `$v1` / `$a0`) or an `addiu $v1,$zero,-1` placed too late: the asm store order is not the source order
Sign: CLASS reorder+register, same size, with the stores written in the order the asm shows them. CW moves stores to
different globals past each other, so the original statements can be in another order.
Fix: permute the groups of stores. func_003760D0: the two float stores before the `s16` one that the asm stores first.
func_00377EB0: the gp-relative zeros, then the -1 pair, then the two absolute (`lui`) bytes that the asm stores first.
Example: src/SLES_539.74/func_003760D0.c, src/SLES_539.74/func_00377EB0.c
Solved: func_003760D0 (4th form), func_00377EB0 (5th form) (2026-12-26, Opus sprint)

## `void` chain of guards around a last call, every guard a plain `bnez`/`beqz <epi>; nop` and the calls inline, mine `beqz +3; nop; b <epi>; ld $ra`: early `return;` for every guard, the last one too
Sign: CLASS structural, 16 B long, with `if (g == 0 && f() != 0 && h() == 0) { call(); }` or a one-case `switch`. With early
returns but a positive last test (`if (h() == 0) { call(); }`) it is still 16 B long, only the last guard wrong.
Fix: `if (g != 0) { return; } if (f() == 0) { return; } if (h() != 0) { return; } call();`.
Example: src/SLES_539.74/func_003780E0.c
Solved: func_003780E0 (4th form, 2026-12-26, Opus sprint)

## Call result guard `daddu $s0,$v0; beql $s0,$zero,<epi>; daddu $v0,$zero,$zero` with two calls inline, mine `bnel $s0,$zero,+3; b <epi>`: a pointer and a positive test
Sign: CLASS structural, 8 B long, score 17. With a `u32` result both the early return and the positive test give the `bnel`.
Fix: type the result as a pointer, and `if (file != 0) { data = f(file); return data + g(file); } return 0;`.
(The early return with a pointer was not tried.)
Example: src/MENU/func_00460BA0.c
Solved: MENU func_00460BA0 (3rd form, 2026-12-26, Opus sprint)

## `beqz $v0,<epi>; daddu $s0,$v0,$zero` (raw call result tested, the copy in the delay slot), mine `daddu $s0,$v0; beqz $s0; nop` or `beql $s0`: assign inside the condition
Sign: CLASS structural, score 15-16, first diff right after the `jal`: mine copies to `$s0` first and tests `$s0`.
Fix: `if ((task = f(work)) != NULL) { ... }` instead of `task = f(work); if (task != NULL)`.
Example: src/BATTLE/func_00473430.c
Solved: BATTLE func_00473430, func_00474C70 (2nd form each, 2026-12-26, Opus sprint)

## Loop tested at the top, `beql $at,$zero,<epi>; ld $ra` and a back edge `b <top>; lw` that reloads the tested global, mine enters with `b <test>` and tests at the bottom: `while (1)` with a `break`
Sign: CLASS structural, score 17, same size, with the plain `while (G - start < count) { ... }`.
Fix: `while (1) { if (G - start >= count) { break; } ... }`.
Example: src/SLES_539.74/func_0015F4A0.c
Solved: func_0015F4A0 (2nd form, 2026-12-26, Opus sprint)

## Null arm `b <epi>; daddu $v0,$zero,$zero` laid out before the inlined search loop's cold hit block (`b <back>; lw`), mine has it after, falling into `ld $ra`: early return on the null pointer
Sign: CLASS structural, 4 B short, score 10, with `if (p != NULL) { ...; } return 0;` or an `else`; a ternary is 4 B long.
Fix: `if (p == NULL) { return 0; }` first. The later `beql $v0,$zero,<epi>; daddu $v0,$zero,$zero` around the last call
needs the positive test in an inline getter (`if (p->loaded != 0) { return f(...); } return 0;`) or a ternary.
Example: src/SLES_539.74/func_00152970.c
Solved: func_00152970 (4th round of forms, 2026-12-26, Opus sprint)

## `dsll32 v,x,0; dsrl32 v,v,0; bnel v,$zero` on a 32-bit value: a `u32` tested as `u64`
Sign: a zero extension of a 32-bit register right before a test against zero (m2c may show `& 0xFFFFFFFF`, which the lint refuses).
Fix: `if ((u64)mask != 0)` with `u32 mask`.
Example: src/SLES_539.74/func_00164060.c
Solved: func_00164060 (1st form, 2026-12-26, Opus sprint)

## Leaf that copies `*arg` to the stack with an `lw/lw/sw/sw` countdown loop, then the stack to a global with an `lq/sq` loop: a struct passed by value
Sign: no call, frame the size of the struct, `addiu $aN,$zero,size/8; addiu $t0,$sp,0` before anything else, then `lui/addiu %lo(D)` and `lq; sq` (tail `ld; sd`).
Fix: `void f(s16 mode, Params params) { G = mode; D = params; }` with `extern Params D;`; the first loop is the callee's copy of the parameter.
Example: src/SLES_539.74/func_001680D0.c
Solved: func_001680D0 (1st form, 2026-12-26, Opus sprint)

## Range-checked `switch` ending `b <epi>; v0 = 0; b <epi>; v0 = 1; v0 = 0; <epi>: ld $ra`, mine has a dead `b <epi>; ld $ra` before the last zero: one shared `return 0`
Sign: CLASS structural, 8 B long, score 11, with a `default: return 0;` (or a `return 0;` after the switch) inside the range check and
another `return 0;` after it. The two zeros look like two returns, but the first is the shared one copied into the `b`'s delay slot.
The early return on the bad range gives the same 8 B here; an `||` chain folds to `addiu -1; sltiu 3`.
Fix: `if (0 <= i && i < 4) { switch (f()) { case 1: case 2: case 3: return 1; } } return 0;`, no `default`.
Example: src/SLES_539.74/func_0016D2B0.c
Solved: func_0016D2B0 (6th form, 2026-12-26, Opus sprint)

## `bnez $v0,+3; daddu $s0,$v0,$zero; b <epi>; daddu $v0,$zero,$zero` after a call, mine `daddu $s0,$v0; beql $s0,$zero,<epi>` or `beqz $v0,<epi>` with the zero last: an integer assigned inside the condition
Sign: CLASS structural, right after the `jal`. A pointer result assigned before the `if` gives the `beql $s0` (score 21, 4 B short);
a pointer assigned in the condition gives `beqz $v0` with the zero moved to the end (score 13, same size).
Fix: both at once: `s32 party; if ((party = f()) == 0) { return 0; }`, with `f` declared to return `s32`.
Example: src/SLES_539.74/func_001BFB40.c
Solved: func_001BFB40 (3rd form, 2026-12-26, Opus sprint)

## Float range test leaf, nested `bc1tl <ret>; daddu $v0,$zero,$zero` / `bc1fl <ret>; addiu $v0,$zero,1`, `andi 0xFF` only on the compare arms: one `s32` result local, full `else` arms, `(u8)` on the compares
Sign: mine has `bc1f +3; nop; b; daddu $v0` (early returns, 124 B vs 104) or one spare `b; nop` between the outer arms
(a `return` in each `else`, 108 B). A `u8` result local fixes the branches but loads 1 with `daddiu` (score 2).
A leading `c.le.s b,a; bc1t` is `if (b > a)`; `if (a < b)` gives `c.lt.s; bc1f`.
Fix: `s32 r; if (..) { if (..) { r = (u8)(x < b); } else { r = 1; } } else { r = 1; } return r;`, `s32` return type.
Example: src/SLES_539.74/func_001F4980.c
Solved: func_001F4980 (8th form, 2026-12-26, Opus sprint)

## `void` null guard then two-call if/else, first arm ends `b <epi>; nop`, mine `b <epi+1>; ld $ra` (score 2): the guarded global is a pointer
Sign: CLASS structural, only the first arm's `b` and its delay slot differ. With `extern s32 G`, if/else, early
`return`s and inline helpers (void or returning the call) all give the same 2 words; a `switch` or a nested `if` is worse.
Fix: `extern char *G;`, `if (G == NULL) { return; }`, callees taking a `char *`; the if/else stays plain.
Example: src/SLES_539.74/func_00227E10.c
Solved: func_00227E10 (7th form, 2026-12-27, Opus sprint)

## `addiu $v0,$sp,A; addiu $v1,$sp,B; lbu $v0,0($v0); ..; sb $v0,0($v1); lb $t1,B($sp)`: a 1-byte tag struct with an array member, copied in an inline helper
Sign: string splice wrapper (`jal func_00107100`) that copies an uninitialised stack byte through two addresses, and
loads its two homed iterator arguments last one first (`lw $t0,0x14($sp); lw $a3,0x10($sp)`).
Fix (.cpp): `struct IterTag { char kind[1]; };` (an empty struct or an `s8` member copies without the addresses), an inline
`Splice(.., char *first, char *last, const IterTag &tag) { IterTag copy = tag; f(.., copy); }`, and the iterators as
`struct CharIter { char *p; char *Base() const { return p; } }` passed as `first.Base(), last.Base()`. The getters and
the helper are both needed for the load order: either one alone leaves the two `lw` swapped (score 2).
Example: src/SLES_539.74/func_00238D80.cpp
Solved: func_00238D80 (1st session, 2026-12-27, Opus sprint)

## `addiu $a2,$a0,1` first, `addu $a2,$a2,$a1; sb $zero,0($a2)`, mine `addu $a2,$a1,$a0; sb $zero,1($a2)`: advance a pointer local
Sign: CLASS structural, 4 B short, a store in an array embedded in the struct. `s->text[len]`, a `text` local indexed by
`len`, and an inline helper or getter all fold the member offset into the store.
Fix: `end = small->text; len = ...; end += len; *end = 0;`.
Example: src/SLES_539.74/func_00238F70.cpp
Solved: func_00238F70 (1st session, 2026-12-27, Opus sprint)

## Handle argument homed below a local buffer (`sw $a1,0x4C($sp)`, buffer at 0x50), mine above it (`sw $a1,0x7C($sp)`, buffer at 0x40): the parameter is the union itself
Sign: CLASS reorder+register, score 5, only stack offsets differ, with the `u32 raw` + `EntryId id; id.raw = raw;` form.
Swapping the declarations of `id` and the buffer changes nothing.
Fix: take `EntryId id` by value as the parameter and pass it on, no local.
Example: src/SLES_539.74/func_002373A0.c
Solved: func_002373A0 (1st session, 2026-12-27, Opus sprint)

## Inline count in a loop test, `beqz p,+3; nop; b +2; daddu $v1,$a2,$zero; daddu $v1,$zero,$zero` (count arm first), mine `bnez p` with the zero arm first: `p == 0 ? 0 : count`
Sign: CLASS structural, score 3, same size; the select of an inlined `GetEntryCount()` has its two arms swapped.
`p != 0 ? count : 0` and `if (p != 0) { return count; } return 0;` both give the zero arm first.
Fix: write the select the other way round, `return p == 0 ? 0 : count;`. If the two increments at the loop end are
also swapped, use a `while` with `i++; entry++;` in the asm's order instead of a `for`.
Example: src/SLES_539.74/func_00253110.c
Solved: func_00253110 (3rd try, 2026-12-27, Opus sprint)

## `slt $at,x,$zero; bnez $at,+2; daddu $v1,$zero,$zero; sll $v1,...` then `addu $v0,$v1,$v0`, mine `bnel $at` and `addu $v0,$v0,$v1`: a zeroed local overwritten under the `if`
Sign: CLASS structural, score 2, same size; a `cond ? expr : 0` added to a loaded field in the same expression.
Fix: `size = 0; if (0 <= last) { size = end << 11; } return size + table->base;` instead of
`return (0 <= last ? end << 11 : 0) + table->base;`. It fixes both the plain `bnez` and the `addu` operand order.
Example: src/SLES_539.74/func_002573C0.c
Solved: func_002573C0 (3rd try, 2026-12-27, Opus sprint)

## `mtc1 $zero,$f1; c.eq.s $f0,$f1; bc1f <cold>; nop` twice, the body cold with `b <back>`, mine `c.eq.s $f1,$f0; bc1tl` with the body inline: floats tested bare, `if (x || y)`
Sign: CLASS structural, score 13, same size; the zero is the second operand of `c.eq.s`. `x != 0.0f || y != 0.0f`,
`0.0f != x || ...` and `!(x == 0.0f && y == 0.0f)` all give the same wrong code.
Fix: drop the comparison with zero: `if (x || y) { G = 60; }`.
Example: src/SLES_539.74/func_00263C40.c
Solved: func_00263C40 (4th try, 2026-12-27, Opus sprint)

## `void` leaf, first arm ends `sw; b <ret>; nop` and the second arm's loop exits with `b <back to that b>; sw`, mine `b <ret>; sw` and falls into `jr $ra`: test the null case first
Sign: CLASS structural, 8 B short. A tree iterator step (leftmost of `right`, or climb the parents). The asm shows
`beqz right,<loop>` with the `right != NULL` arm inline, but writing the arms in that order loses the back branch.
Fix: `if (right == NULL) { while (1) { ...; if (node == parent->left) { it->node = parent; break; } it->node = parent; } }
else { it->node = Leftmost(right); }`. The store written on both sides of the test gives the `bnel` with `sw` in its slot.
Example: src/SLES_539.74/func_00271F50.c (inlined in func_002738F0.c)
Solved: func_00271F50 (5th try, 2026-12-27, Opus sprint)

## Two saved parameters in each other's register (`daddu $s1,$a1; daddu $s0,$a0`, mine `$s1,$a0; $s0,$a1`) in a script command: walk the arguments with a local cursor
Sign: register-only, `$s0`/`$s1` swapped all through, in `s32 f(ScriptArg *args, s32 count)` that steps `args` by 8.
Fix: `ScriptArg *arg = args;` and `arg++` at each read; `args++` on the parameter itself gives the other order, which
the twin func_00280340 has. Try both spellings.
Example: src/SLES_539.74/func_002802D0.c (local), src/SLES_539.74/func_00280340.c (parameter)
Solved: func_002802D0 (2nd try, 2026-12-27, Opus sprint)

## Pointer loaded into `$a1` before a virtual call `lw $t9,N($t9); jalr $t9; nop` with only `$a0` set, mine loads it into `$v0`: the method takes it as an argument
Sign: register-only, 3 words: `lw $a1,0x10($s0); beqz $a1; lw $a0,0($a1)`, and `$a1` is not written again before the `jalr`.
Fix: give the virtual method the parameter and pass the holder itself, `item->handler->unk14(item)`.
Example: src/SLES_539.74/func_00282E60.cpp
Solved: func_00282E60 (5th try, 2026-12-27, Opus sprint)

## Range check at the tail, `bltzl k,<epi>; v0 = 0; slti $at,k,N; bnez $at,+3; nop; b <epi>; v0 = 0; jal`, mine `bltz`/`beqz` to one shared `v0 = 0`: positive lower bound, early return on the upper
Sign: CLASS structural, same size, score 8 with `if (k >= A && k < B)`; two early returns give `bgezl +3` for the first test.
Fix: `if (k >= 0) { if (k > 1) { return 0; } return f(p) > 0; } return 0;`. Spell the bound `k > 1`, not `k >= 2`: that one
puts the `slti` in `$v0` instead of `$at` (score 2). With a lower bound of 2 the first test is `slti $v0,k,2; bnel $v0,$zero`.
Example: src/SLES_539.74/func_0029CCC0.c
Solved: func_0029CCC0 func_0029CD30 (2026-12-27, Opus sprint)

## Search loop back edge `bnel $v1,$zero,<body+1>; lw $v1,0($v0)`, mine `bnez; nop` with the `lw` at the top of the body: early return on the null pointer
Sign: CLASS structural, 4 B long, score 24; the null arm (a debug print, then `return NULL`) sits after the loop in the original.
`if (p != NULL) { loop; return NULL; } print();` puts the blocks in the right order but leaves the slot empty, whatever the loop body.
Fix: `if (p == NULL) { print(); return NULL; }` first, then the loop; the block still ends up after it.
Example: src/SLES_539.74/func_002AFB50.c
Solved: func_002AFB50 (2026-12-27, Opus sprint)

## `void` function, `bnel $v0,$zero,+3; lw; b <epi>; ld $ra`, then the calls, then `b <back to that b>; nop`, mine `beqz <epi>; nop` (8 B short): the whole body in an inline `void` helper
Sign: CLASS structural, score 16, with an early `return;`, a positive `if`, or a `return;` at its end; a `switch` is too long.
Fix: `static inline void Load(dst, src) { if (f(...) == 0) { return; } g(); h(); }`, and the function only calls it.
Example: src/SLES_539.74/func_002B0360.c
Solved: func_002B0360 (2026-12-27, Opus sprint)

## String loop reads the same char twice, `lb $v0,0($a1)` for the test then `lbu $a0,0($a1)` in the body, mine one `lb` and `andi 0xFF`: read it through a `u8 *` cast
Sign: CLASS structural, same size, score 16; the body has `(u8)*name++` on a `char *`.
Fix: cast the pointer, not the value: `hash += *(u8 *)name << n; name++;`.
Example: src/SLES_539.74/func_003214B0.c
Solved: func_003214B0 (2026-12-27, Opus sprint)

## `try_match.py` says MATCH, `verify.py` says MISMATCH: two globals swapped
Sign: a loop clears two parallel global arrays; try_match masks the relocated addresses, so it can't see which array is which.
Fix: swap the two stores. `D_a[i] = D_b[i] = 0;` had them the wrong way round, `D_a[i] = 0; D_b[i] = 0;` matched.
Example: src/SLES_539.74/func_00313430.c
Solved: func_00313430 (2026-12-27, Opus sprint)

## `void` guard then one compare: `beq x,K,<call>; nop; b <epi>; ld $ra`, the call block last with `b <back to that b>; nop`, mine `beql x,K; daddu $a0` (4 B short): early return, then a one-case `switch`
Sign: CLASS structural, score 12. With the body nested in `if (guard) { ... return; }` the blocks are right but the compare is a
`beql`; without that `return;` the call also falls into the epilogue (12 B short); `if (x != K) return;` gives `bne` and the call inline.
Fix: `if (guard == false) { return; } ...; switch (x) { case K: f(); break; }`, nothing after the switch.
Example: src/SLES_539.74/func_00340770.cpp
Solved: func_00340770 (11th form, 2026-12-27, Opus sprint)

## Store through a reloaded pointer, `lw $a0,0x34($a0); lw $v1,0($a2); sw $v1,0($a0)`, mine has `$v1`/`$a0` swapped: an inline member returning the field's address, into a local
Sign: CLASS reorder+register, score 3, same size, once the reload itself is right (inline getters on the owner, see "Field load CSE'd").
A setter member, a reference-returning member, a direct `owner->pool->free = *link` and a local for the value all leave it swapped;
an `owner->pool` pointer local loses the reload.
Fix: `Block **freeSlot() { return &pool->free; }`, then `Block **slot = owner->freeSlot(); *slot = *link;`.
Example: src/SLES_539.74/func_003757E0.cpp
Solved: func_003757E0 (13th form, 2026-12-27, Opus sprint)

## `(f(0) > 0 || f(1) > 0) && ...`: `bgtz $v0,<body>; nop` with the second call inline and `blez $v0,<else>; nop`, mine `blezl $v0,<cold>; addiu $a0,$zero,1` with the second call at the end: write `>= 1`
Sign: CLASS structural, 12 B long, score 21. With `> 0`, early returns, nested `if`s, `goto`, a `switch`, inline helpers and a
count local all keep the `blezl`. CW still emits `bgtz`/`blez` for `>= 1`, only the block layout changes.
Fix: `if ((f(0) >= 1 || f(1) >= 1) && g() < 99999999) { a(); } else { b(); }`.
Example: src/SHOP/func_00460D80.c
Solved: SHOP func_00460D80 (about 18 forms, 2026-12-27, Opus sprint)

## Call result guard `beql $v0,$zero,<epi>; daddu $v0,$zero,$zero` (no `sltu`) before a body with its own `if`, mine `beqz; nop` or `bnez $v0,+3; nop; b <epi>`: a `switch` on the raw result
Sign: CLASS structural, 8 to 16 B long. A pointer result gives `beqz` (early return, positive test, and an if/else into one
local), a `u32` result with an early return gives `bnez` + stub. Same family as the `sltu` entry (func_00340A90), but in C.
Fix: type the result `u32` and write `switch (f(...)) { case 0: return 0; default: ...; return pos; }`.
Example: src/MENU/func_00465610.c
Solved: MENU func_00465610 (5th form, 2026-12-27, Opus sprint)

## Global array pointer loaded into `$v1` and the scaled index in `$a0`, the original has them swapped (`lw $a0,%gp_rel(G); sll $v1,..; addu $a0,$a0,$v1`): copy the global to a local, then `+= i`
Sign: CLASS reorder+register, score 7, same size, in a loop over a heap array held in a global pointer; `&G[i]` in the initializer.
Fix: `Effect *effect = G; effect += i;`: the base and the element share one local, so the base is loaded into its register.
Example: src/BATTLE/func_00467500.c
Solved: BATTLE func_00467500 (2nd form, 2026-12-27, Opus sprint)

## `jal g; daddu $a0,$v0,$zero` passing one call's `s16` result to the next, mine `dsll32/dsra32 $a0,$v0,16` (4 B long): the second callee takes an `s16`
Sign: CLASS structural, score 15, in `g(f(x))` where `f` returns `s16` and `g` is declared with an `s32` parameter.
Fix: declare `extern void g(s16);`: no widening at the call. A constant argument (`g(-1)`) compiles the same.
Example: src/SHOP/func_004698D0.c
Solved: SHOP func_004698D0 (2nd try, 2026-12-27, Opus sprint)

## `beq id,A; beq id,B; nop; b <epi>; ld $ra`, then the body ending `b <back>` to that `b`, mine (a `switch`) falls into `ld $ra`: `if (id == A || id == B)` with an early return inside
Sign: CLASS structural, 4 B short, score 8, `void` function. It looks like a two-case `switch`, but every `switch` form (`break` or
`return`, `default` first or last, inline helper) loses the back-branch; `if (id != A && id != B) { return; }` gives `beq; bne`.
Fix: `if (id == A || id == B) { if (count < 2) { return; } f(...); task->frame = 0; }`, nothing after it.
Example: src/BATTLE/func_0046EE50.c
Solved: func_0046EE50 (12th form tried, 2026-12-27, Opus sprint)

## 4x4 matrix copied by four straight `lq; sq` pairs, mine a countdown loop (`addiu $v1,$zero,4; lq; addiu -1; sq; bgtz`): assign the four rows one by one
Sign: CLASS structural, 8 B long, everything before the copy right. A struct assignment (`packet->mtx = mtx;`) gives the loop
both for a `u128 row[4]` member and for four separate `u128` members.
Fix: `packet->mtx.x = mtx.x; packet->mtx.y = mtx.y; packet->mtx.z = mtx.z; packet->mtx.w = mtx.w;` with `u128` members.
Example: src/SLES_539.74/func_001484B0.c
Solved: func_001484B0 (3rd try, 2026-12-28, Opus sprint)

## Two parallel float expressions, `mtc1 $v1,$f3; nop` before the second `sub.s` and both `lwc1` first, mine 4 B short with no `nop` and other registers: initialise the second one first
Sign: CLASS structural on a float leaf, same operations; `near = 255.0f * (1.0f - a); far = 255.0f * (1.0f - b);` where the asm
computes `near` first. The declaration order moves the schedule and the `nop` too, not only the registers.
Fix: declare the plain field loads first, then the two expressions in the reverse of the asm order (`far`, then `near`), each
in its initializer; the stores stay in the asm order.
Example: src/SLES_539.74/func_00157690.c
Solved: func_00157690 (10th form tried, 2026-12-28, Opus sprint)

## `dst[table[pos]] = src[in]` in a loop: the original loads the table byte first, mine loads `src[in]` first with `$a2`/`$a3` swapped: post-increment inside the subscripts
Sign: CLASS reorder+register, score 9, same size, table permutation loop. With `pos++; in++;` as separate statements a local
for the table byte (or for both bytes) changes nothing: CW still evaluates the right-hand side first.
Fix: `u32 out = table[pos++]; dst[out] = src[in++];`: the increment pins the table load before the store statement. The
counters were then right with the locals declared in the reverse of the asm's `$t` order (`word $t4`, `byte $t3`, ..., `in $t0`).
Example: src/SLES_539.74/func_00158600.c
Solved: func_00158600 (4th try, 2026-12-28, Opus sprint)

## Free-slot list append, `beql $v1,$zero,<found>; sw $zero,next` and `beql head,$zero,+1; sw n,head`, mine `beqz <cold>; nop` with the stores after the body and `b` back: `if (n == NULL) return;` in the caller
Sign: CLASS structural, score 24, 156 vs 124 B, with `node_add` from "Free-slot search + head/tail list append" and the caller
written `if (n != NULL) { ... }`. Every one-instruction `if` of the inline is a likely branch in the original, a cold block in mine.
Fix: change only the caller: `Node *n = node_add(pool); if (n == NULL) { return; } n->state = K; n->value = value;`.
`if (p)` / `if (!p)` spellings and nesting the append under `if (n)` inside the inline change nothing.
Not tested on the open siblings with the same three `beql`s: func_001A2990 func_001A2AA0 func_001A2B30 func_001A2BE0
func_001A2D10, and func_001A6710's 0x60-slot family (their notes blame the compiler build; try this first).
Example: src/SLES_539.74/func_001A2A20.c
Solved: func_001A2A20 (3rd try) func_001A2C90 (2nd try) (2026-12-28, Opus sprint)

## Range-checked `switch` returning a global's address, default stub laid out after the case (`beql $v0,$zero,+3; b <stub>; lui $v0` ... `stub: b <epi>; addiu $v0,%lo`), mine has the stub inline before the case: two returns in the case, `default: break;`
Sign: CLASS structural, score 13 to 22, `%hi/%lo` of the same default string built three times. A ternary or an inline getter in
`case 0`, `default: return D;`, one result local, and the whole `switch` in an inline helper all put the default stub first.
Fix: `switch (slot->state) { case 0: if (slot->object != NULL) { return f(slot->object); } return D; default: break; } return D;`
inside the range check, then the last `return D;` after it.
Example: src/SLES_539.74/func_001ABE10.c
Solved: func_001ABE10 (14th try, 2026-12-28, Opus sprint)

## Range check setting 1/0, then `b <epi>; slt $v0,$zero,$v1`, with the 0 arm after it branching *back* (`b <slt>; daddu $v1,$zero,$zero`): `return Set(i, v) > 0;` with an inline setter
Sign: `li $v1,1; sw` falls into the `slt`; both range tests (`bltz`, `slti $at; beqz $at`) go to the cold 0 arm below it.
Fix: `static inline s32 Set(s32 i, s32 v) { if (i >= 0 && i < N) { D[i] = v; return 1; } return 0; }` and
`return Set(i, v) > 0;` in the caller. Other spellings were not tried.
Example: src/SLES_539.74/func_001CD3F0.c
Solved: func_001CD3F0 (1st try, 2026-12-28, Opus sprint)

## Null arm of `node ? &node->item : 0` laid out last (`beqz n,<cold>; nop; addiu $v0,n,0x10` ... `cold: b <back>; daddu $v0,$zero,$zero`), mine `beqz +3; nop; b +2; addiu; daddu`: a member getter with a local
Sign: CLASS reorder+register, score 14, same size, after an inlined "find by id, or the first one for -1" list search. The address
form of the func_0015E860 entry, but a getter that is just `return &item;` is folded away and changes nothing, like every spelling
of the select (ternary, early return, `== NULL`, integer types). The search written in place with `goto` gives `beql`s (12 B short).
Fix (.cpp): `Item *GetItem() { Item *result = &item; return result; }` in the node, called in the non-null arm of an inline
`NodeItem(Node *node) { if (node != NULL) { return node->GetItem(); } return NULL; }`; the search is its own inline `FindNode`.
Example: src/SLES_539.74/func_001E7360.cpp
Solved: func_001E7360 (about 50 forms), func_001E77F0 (1st try with it) (2026-12-28, Opus sprint)

## `void` guard `bnez p,+3; nop; b <epi>; ld $ra`, then the body, whose last test is `beqz v,<epi>; nop; b <back to that b>; sw`, mine `beqz p,<epi>` (12 B short) or the stub on the second test: both tests bare
Sign: CLASS structural, score 18, 104 B for 116, with `if (p != NULL) { ...; if (v != 0) { store; } }`. An early `return;` on the null
pointer gives the right size but puts the `b <epi>` stub on the second test (reorder+register, score 13). Inline helpers, `while`
with a `break`, `switch` and a trailing `return;` don't move it.
Fix: `if (unit->motion) { ...; if (motion->unk28) { motion->unk4 = 0; } }`, nested, no `!= NULL` / `!= 0`, nothing after it.
Example: src/SLES_539.74/func_001FB4F0.c
Solved: func_001FB4F0 (about 20 forms, 2026-12-28, Opus sprint)

## `void` `switch`, the no-case exit is `b <epi>; nop`, mine `b <epi+1>; ld $ra`: early `return;` on the null pointer in the last case
Sign: CLASS structural, score 2, same size, only that `b` and its delay slot differ; the last case is `if (p != NULL) { f(p); } break;`.
A `default: break;` (first or last), `return;` in the first case, a bare `if (p)` and an inline helper change nothing; a
`return;` at the end of the last case is worse (score 3).
Fix: `case 1: case 2: if (p == NULL) { return; } f(p, ...); break;`.
Example: src/SLES_539.74/func_001FF3F0.c
Solved: func_001FF3F0 (6th form, 2026-12-28, Opus sprint)

## Table cell read once, but its address is built in full (`addu $v0,row,base; addiu $v0,$v0,0x840; addu $v0,$v0,$v1; lh $v0,0($v0)`), mine folds to `lh 0x840($v0)`: index the 2D member at the test and again at the return
Sign: CLASS structural, 4 B short, in a "cell value, or -1 when negative" getter. The value in a local folds the member offset into
the `lh`. A row or cell pointer local stepped by the column (`cell = t->rows[i]; cell += j;`) keeps the `addiu` but swaps `$v0`/`$v1`
(reorder+register, score 7). Same cause as the "Two slot addresses" entry (func_0029B1A0), with a single load left after the CSE.
Fix: `if (t->rows[i][j] <= -1) { return -1; } return t->rows[i][j];`, with `s16 rows[4][5];` in the struct and no locals.
Example: src/SLES_539.74/func_00206880.c
Solved: func_00206880 (13th form, 2026-12-28, Opus sprint)

## `void`, body under one guard: `blezl $v0,+1; sh $zero,N(p)` clamps inline, then a call falling into `ld $ra`, mine `blez <cold>; nop` with the stores after the epilogue's `b`: `return;` after the call, inside the `if`
Sign: CLASS structural, score 20, 140 B for 116; every one-instruction `if` of the body is a cold block in mine.
An early `return;` on the guard, inline clamp helpers (`void`, value or 0/1 result, reference), `< 1`, and an empty `else` change nothing;
a `switch` on the guard gives the `blezl`s but `beql; b` for the guard itself.
Fix: `if (o->active == 0) { ...; if (o->a <= 0) { o->a = 0; } ...; f(K); return; }`, nothing after it.
Example: src/SLES_539.74/func_0021FE50.c
Solved: func_0021FE50 (about 23rd form, 2026-12-28, Opus sprint)

## `addiu $v1,$zero,0x10; sra $v0,$v1,4; bgez $v1; addiu 0xF; sra` (a signed `/ 16` of a known constant): packet cursor and start in a local struct with an inline `Size()`
Sign: CLASS structural in a DMA packet builder that returns its size in quadwords. `cur - start` on plain locals folds to a constant
(64 B for 120); `(s32)` or `u8 *` differences keep `addiu $v0,$a1,0x10; subu` instead of the constant.
Fix (.cpp): `struct Writer { Packet *start; Packet *cur; s32 Size() { return cur - start; } };`, a local `Writer`, and
`writer.Size()` at each use. The same struct in C with `writer.cur - writer.start` written in place, no `Size(&writer)`, folds again.
Example: src/SLES_539.74/func_0021CC80.cpp
Solved: func_0021CC80 (2026-12-28, Opus sprint)

## Member base built for one store (`addiu $a2,$a0,0xA0; ...; sw $a1,0x20($a2)`), mine folds to `sw $a1,0xC0($a0)`: a setter that returns the old value
Sign: 4 B short, temporaries renamed all around it. A pointer local, a plain inline setter, an `s32` getter and a 2D member all fold.
Fix (.cpp): `Packet *SetPacket(Packet *p) { Packet *old = packet; packet = p; return old; }`, called through a pointer local with the
result ignored. The unused load is removed, but its second use of the base keeps the `addiu`.
Example: src/SLES_539.74/func_0021CC80.cpp
Solved: func_0021CC80 (about 17th form, 2026-12-28, Opus sprint)

## Two search loops picked by `bgtz k`, the `k <= 0` loop laid out first, mine the `k > 0` loop first (`bgtz` to a nearer target, or `blez`): write `k < 1`
Sign: CLASS reorder+register, same size, score 23: both loops right but exchanged. `k <= 0`, `k > 0` and `k >= 1`, arms swapped,
if/else, nested `if`s, a result local and inline helpers all put the `k > 0` loop first (or get longer).
Fix: `if (k < 1) { loop; return NULL; } loop; return NULL;`. CW still emits `bgtz`; only the layout changes (as with `>= 1`, func_00460D80).
Example: src/SLES_539.74/func_00256B50.c
Solved: func_00256B50 (about 12th form, 2026-12-28, Opus sprint)

## A local and a call result saved for the next call have `$s0`/`$s1` swapped (`daddu $s0,$v0` in the second `jal`'s slot, then `daddu $a1,$s0; daddu $a2,$v0`): nest both calls in the argument list
Sign: CLASS reorder+register, score 7, same size, in `format = f(K); print(buf, format, g());`. Swapping the declarations of the
two locals, or assigning after declaring, changes nothing.
Fix: no local for the first result: `print(buf, f(K), g());`. The unnamed result then takes `$s0` and the named local `$s1`.
Example: src/SLES_539.74/func_00263ED0.c
Solved: func_00263ED0 (4th form, 2026-12-28, Opus sprint)

## Handle parameter copied `lwc1 $f0,0x8($sp); swc1 $f0,0xC($sp)`, then halves read with `lhu 0xC`/`0xE($sp)`, mine copies two halves (`lhu; lhu; sh; sh`): `u32` bit-fields in the union
Sign: CLASS structural, 12 B long, the by-value `{ u32 raw; struct { u16 index; u16 key; } part; }` union passed on to an inline lookup.
Fix: declare the halves `u32 index : 16; u32 key : 16;`. The copy goes through the FPU and the reads stay `lhu`. The null test `sltu; xori` is
`bool IsNull() const { return !(0 < raw); }` (.cpp). If the key compare then has the `sll` late and `$v0`/`$v1` swapped, read the table
through a member getter into a local: `u32 key = pool->GetKey(index); if (key == id.part.key)` (the getter without the local swaps the `bne`).
Example: src/SLES_539.74/func_00270F80.cpp
Solved: func_00270F80 (about 12th form, 2026-12-28, Opus sprint). Not tried: func_00271000, the same lookup inlined.

## Random unit float `lui $v0,0x3000; mtc1; mul.s $f2,$f0,$f1` after `func_00132D38`, mine `lui 0x4F00; div.s`: multiply by the reciprocal
Sign: CLASS structural, score 2, same size: only the constant and the `mul.s`/`div.s` differ. 0x30000000 is 2^-31.
Fix: `(1.0f / 2147483648.0f) * (f32)func_00132D38()`, the constant first (it is the first `mul.s` operand). CW folds the constant
divide, but does not turn `x / 2147483648.0f` into a multiply (func_0013BC60 is the divide form).
Example: src/SLES_539.74/func_00297170.c
Solved: func_00297170 (2nd form, 2026-12-28, Opus sprint)

## Endless table scan `lh $v0; bltzl $v0,<epi>; daddu $v0,$zero,$zero; beq $v0,$a0,<call>`, mine `bgez +3; nop; b <epi>; v0 = 0`: positive test, `return 0;` in the `else`
Sign: CLASS structural, score 23, 8 B long. The end-of-table test on the loaded integer is an early `if (e < 0) { return 0; }`;
`e >= 0` as the loop condition rotates the loop instead (score 26).
Fix: `for (i = 0;; i++) { e = table[i].id; if (e >= 0) { if (e == id) { return f(id); } } else { return 0; } }`. The `s32` local `e`
also puts the loaded value first in the `beq` (without it: `beq $a0,$v0`).
Example: src/SLES_539.74/func_002AEB40.c
Solved: func_002AEB40 (4th form, 2026-12-28, Opus sprint)

## Saved parameters out of order (`$s4,$a0; $s3,$a3; $s2,$a2; $s1,$a1`, mine `$s4,$a0; $s3,$a1; $s2,$a2; $s1,$a3`): `u32` local copies of the `s32` parameters
Sign: CLASS reorder+register, score 4, only the `daddu $sN,$aM` pairs and their uses. CW gives untouched parameters the high `$s`
registers in order, then the locals. A `char *`/`void *`/`s16`/`s64` parameter, `right -= f()` and an all-`s32` inline do not move them.
Fix: copy the parameters that sit too low into `u32` locals, the higher register declared first: `u32 index = arg2; u32 id = arg1;`,
and use only the locals. A `static inline` with `u32` parameters called with the `s32` ones gives the same code.
Example: src/SLES_539.74/func_002D6560.c
Solved: func_002D6560 (9th form) func_002D65E0 (1st form) (2026-12-29, Opus sprint)

## Two call guards `beqz $v0,<far>; nop` before a search loop, then three zeros in a row (`b <epi>; v0 = 0; b <epi>; v0 = 0; v0 = 0`), mine `beql $v0,$zero,<epi>; v0 = 0` twice and one zero: nest the guards, each level with its own `return NULL;`
Sign: CLASS structural, score 16, 16 B short, with early `return NULL;` guards. The loop's zero comes first, the outer guard's last.
Fix: `if (part) { entry = f(part); if (entry) { for (...) { ... } return NULL; } return NULL; } return NULL;`. The `for` increments
follow the asm order (`entry++, i++`).
Example: src/SLES_539.74/func_002D76E0.c
Solved: func_002D76E0 (2nd form) func_002D7760 (2026-12-29, Opus sprint)

## Leaf that builds an RGBAQ colour on the stack and copies it twice (`lwc1/lw/swc1/sw`, then `ld/sd`) before the byte stores: two inlines, one returning the struct, one taking it by value
Sign: `sb` x4 at 0x8($sp), copy to 0x18, `ld/sd` to 0x10, four `lbu`, four `sb` to the object.
Fix: `SetColor(text, UnpackColor(packed));`, both `static inline`, on `struct { union { u32 word; u8 c[4]; } rgba; f32 q; }`.
The bytes must be an array: `u8 r, g, b, a` members add `addiu $aN,$sp,K` and reloads (score 49, 160 B for 116).
`Color color = UnpackColor(packed);` with the stores in the function swaps the 0x10 and 0x18 slots (score 8).
Example: src/SLES_539.74/func_002E2240.c
Solved: func_002E2240 (6th form, 2026-12-29, Opus sprint)

## Last two call args `daddu $a3,$v0; jal; daddu $t0,$sN`, mine has them swapped: the parameter passed on is a pointer, and the byte getters are nested in the call
Sign: CLASS reorder-only, score 2, in a wrapper `f(obj, a(src), b(src), c(src), arg2)` with `arg2` typed `s32`.
Fix: `void *arg2` in the function and in the callee's prototype (the `f32` return was fixed in the same step, not tested apart).
Then `andi 0xFF` on each result (score 6) goes away with `u8` getters, `u8` parameters and the calls nested as arguments;
`u8` or `s32` locals for the results keep the `andi`.
Example: src/SLES_539.74/func_00317E70.c
Solved: func_00317E70 (5th form, 2026-12-29, Opus sprint)

## `beql $s1,$zero,<epi>; addiu $v0,$zero,-1`, and a second -1 laid out cold as `b <epi>; addiu $v0,$zero,-1` after the epilogue's `b; ld $ra`: a ternary over an inline helper
Sign: mine lets the cold -1 fall into its own `ld $ra` (score 6-8). Fields the helper needs are all loaded before its null test.
Fix: `return work == NULL ? -1 : AddNode(work, 7);`, where the `static inline` loads the fields into locals and has its own early
`return -1;`. An early `return -1;` in the caller instead of the ternary is 4 B longer (score 8).
Example: src/SLES_539.74/func_00324990.c
Solved: func_00324990 (4th form) func_00324A10 (1st form) (2026-12-29, Opus sprint)

## Deleting destructor, `addiu $a0,$s1,N; bnez $a0,<cold>; nop` with `cold: jal f; nop; b <back>` after the `b <epi>`, mine `beqz +3` with the call inline: an inline member destructor
Sign: `(this, s16 flags)`, `flags > 0` frees the object; a part's address `this + N` is null-tested before a cleanup call.
CLASS structural, score 19, 12 B short. A plain `if (obj + N != NULL)` or a C inline helper with an early return keeps the call inline.
Fix (.cpp): `struct Part { ...; ~Part() { f(this); } };` and an explicit `obj->part.~Part();` in the `extern "C"` function.
Example: src/SLES_539.74/func_00327510.cpp
Solved: func_00327510 (4th form, 2026-12-29, Opus sprint)

## Search loop with two hit tests, last one ends `b <stub>; nop`, `stub: b <ret>; nop` after the loop exit's zero, increment cold after it, mine has no stub: one `if` with `||`, one `return p;`
Sign: CLASS structural, score 12, 8 B short, everything before the last hit test right. Two `if`s each with its own `return p;`
(also `else if`, `continue`, an inline find helper) lose the stub; `goto`/`break` to a shared return and a `switch` are further off.
Fix: `if (p->id == id && (p->kind < 0 || (p->kind >= 0 && p->kind == kind))) { return p; }` in the plain `for`.
Example: src/SLES_539.74/func_0033F510.c
Solved: func_0033F510 (8th form, 2026-12-29, Opus sprint)

## `sltu $v0,$zero,p; bnel $v0,$zero,+2; lh r,N(p); daddu r,$zero,$zero` (load in the slot, zero after), mine `beql; r = 0; lh`: the zero arm first, tested `== false`
Sign: CLASS structural, score 3, same size (.cpp). A `switch` on `p != 0`, or `(p != 0) != false ? p->n : 0`, gives the `beql` form.
Fix: `(p != 0) == false ? 0 : p->n`, or an inline getter with `if ((p != 0) == false) { return 0; } return p->n;`.
One function can hold both forms: func_00341F40 has the ternary before a call and the `switch` getter after it.
Example: src/SLES_539.74/func_00341F40.cpp
Solved: func_00341F40 (4th form, 2026-12-29, Opus sprint)

## `jal func_0013A900; ...; lui 0x4044; dsll32 $a1; jal func_00100260; bnel $v0`: a float compared with a `double` constant, helpers called by name
Sign: try_match says MATCH for `if (dist > 40.0)`, verify.py says LINK, `undefined reference to 'fptodp'`. The `lui; dsll32` pair
is the high half of a double (0x4044000000000000 = 40.0); func_00100260 is `dpcmp(a, b) > 0`.
Fix: the original was probably `dist > 40.0`, but the helpers have no such names in this tree. Call them with real prototypes,
`double func_0013A900(f32); s32 func_00100260(double, double);`: `if (func_00100260(func_0013A900(dist), 40.0))` gives the same code.
Example: src/SLES_539.74/func_00363370.c
Solved: func_00363370 (2026-12-29, Opus sprint)

## Null arm `b <epi>; daddu $v0,$zero,$zero` laid out after the search loop's own zero and before the cold increment, guard `beqz p,<far>`, mine merges it into the epilogue (4 B short) or has `bnez p; b <epi>` first: a `switch` on the raw pointer
Sign: CLASS structural, score 14 with `if (p != NULL) { loop; return NULL; } return NULL;` (also `else`, inline helper, `s32` result), score 5
with an early `return NULL;` or `if (p == NULL) {} else {}`. `switch (p != NULL)` adds a `sltu` (score 21).
Fix: `switch ((s32)state) { case 0: return NULL; default: for (...) { ... } return NULL; }`.
Example: src/SLES_539.74/func_00370B30.c
Solved: func_00370B30 (about 20th form, 2026-12-29, Opus sprint)

## `mul.s $f2,$f2,$f3` whose second operand was loaded first (`lwc1 $f3,0x14; lwc1 $f2,0x10`), mine loads the first operand first or has `mul.s $f2,$f3,$f2`: the second factor in the result's local
Sign: CLASS reorder+register, score 3 (`scale * (a * b)`, a `b` local used once, inline getters) or 1 (`b = a * b;`, `b *= a;`).
Fix: `volume = s->fade; volume = s->scale * (s->volume * volume);`: a local assigned twice is not folded back into its use.
In the same function `lh $a0,2($s0); jal; sw $zero,0x68($s0)` (mine `sw; jal; lh`) needed the call's argument in an `s16` local
before the store, and `beqz <end>` with the last call cold an early `return;` on the guard with a positive `if (-1.0f != volume)`.
Example: src/SLES_539.74/func_003727D0.c
Solved: func_003727D0 (about 17th form, 2026-12-29, Opus sprint)

## Constant-range loop `b <test>; addiu $s0,$zero,A` ... `sltiu $v1,$s0,B; bnel $v1,$zero,<top>`, mine drops the entry `b` and ends `bnez; nop`: a signed counter against an unsigned bound
Sign: CLASS structural, score 6, same size: the first test is obviously true, yet the original jumps to it. With a `u32` counter
CW folds that test away and enters the body directly.
Fix: `s32 id; for (id = 0x2B7A; id < 0x2B7Eu; id++)`: the mixed signedness gives the `sltiu` and stops the fold. It also moved
an earlier `addiu $v0,$zero,1` compare constant to the original's `$v1`.
Example: src/SLES_539.74/func_0037CDB0.cpp
Solved: func_0037CDB0 (3rd form, 2026-12-29, Opus sprint)

## `void` guard on a call result: `bnel $v0,$zero,+3; lw; b <epi>; ld $ra`, the body then ends `b <back to that b>; nop`, mine `beqz $v0,<epi>; nop` with the body inline (8 B short): the raw `s32` tested `!= false`
Sign: CLASS structural, score 18, 112 B for 120. `if (f())`, `!= 0`, an early `return;` and `switch { case 0: return; }` all give the
`beqz`; a `switch` with a `default` is 16 B long; `switch (f() != 0) { case 1: }` has the right blocks but a `sltu; li 1; beql` test.
Fix (.cpp): `if (f(menu, 0) != false) { ...; }`, `f` still declared `s32`, nothing after the `if`.
Example: src/SHOP/func_00461890.cpp
Solved: func_00461890 (6th form, 2026-12-29, Opus sprint)

## Dead `lw $v1,N($s0)` between the last `jal` and the epilogue of a `void` function: a final compare with no effect
Sign: the field stored from an earlier call is reloaded after the last call and never used (likely a compiled-out check).
Fix: `points = f(...); if (points != r->points) { return; }` as the last statement. The branch goes away, the load stays.
Example: src/BATTLE/func_004652C0.c
Solved: func_004652C0 (1st form, 2026-12-29, Opus sprint)

## Call argument loaded above a stack-vector clear loop (`lw $a0,%gp_rel(G); addiu $v1,$sp,0x10; beqz $v1; addiu $v0,$zero,0x10`), mine loads it after the loop: the clear, stores and call are an inline helper
Sign: CLASS reorder+register, score 11, same size; the first argument of the call after the `sb $zero` loop is already in `$a0` before it.
Fix: `static inline void SetRotation(void *obj, f32 x, f32 y, f32 z)` holding the vector, its byte clear, the three
stores and the call; the caller passes the global: `SetRotation(G, 0.0f, angle, 0.0f);`.
Example: src/CASINO/func_004718A0.c
Solved: func_004718A0 (2nd form, 2026-12-29, Opus sprint)

## try/catch that cleans up and rethrows: a dead block with `func_00102670(0, 0, 0)` and `func_00101020($fp + N)`
Sign: `sq $fp` / `addu $fp,$sp` frame, `sw $sp, N($fp)` before the body, then `b` over a block nothing jumps to: the
cleanup call, `jal func_00102670` with `$a0`-`$a2` = 0, `jal func_00101020; addiu $a0,$fp,M`, `lw $sp, N($fp)`.
Fix: a `.cpp` with `try { body } catch (...) { cleanup; throw; }`. `func_00102670` is `__throw`, `func_00101020` is
`__end__catch`. A `beqz $v0` around the store after `func_00100970` (operator new) is the null check of a `new` with a
constructor: give the struct an inline `operator new` calling `func_00100970`. try_match.py says MATCH, verify.py says
`LINK` until `__throw = 0x102670;` and `__end__catch = 0x101020;` are in config/symbol_addrs_SLES_539.74.txt (integration).
Example: notes/needs-claude/func_00102C10_best.cpp
Solved: func_00102C10 (byte match, waiting for the aliases; 1st try, 2026-12-29, Opus sprint)

## Compare chain `beq k,1; nop; beq k,2; nop`, default inline, bodies out of line in the *same* order (1, 2), each retesting the null predicate: an `if` chain calling inline getters
Sign: CLASS reorder+register, score 4, with a `switch`: it reverses either the tests or the bodies. The bodies start with
`beql $v1,$zero` on the `sltu $v1,$zero,p` of the entry guard. Hand-written `if (p != 0)` bodies come out inline.
Fix (.cpp): `if ((p != 0) == false) { return 0; } if (key == 1) { return GetA(handle); } if (key == 2) { return GetB(handle); }`,
the getters being inline copies of the matched neighbours, `(body != 0) != false` with two returns, reloading `handle->body`.
Example: src/SLES_539.74/func_0014C680.cpp
Solved: func_0014C680 (1st try, 2026-12-29, Opus sprint)

## `b +2; daddu $s0,$v0,$zero; daddu $s0,$zero,$zero`, then `bnez $s0,+3; nop; b <epi>; daddu $v0,$s0,$zero`, end `movz $s0,$zero,$v0`: an inline null-checking helper returning `u32`
Sign: CLASS structural. An if/else into one local goes through `$v0` (score 21); a pointer result inverts the guard (score 8).
Fix: `u32 r = Create(buffer, ...); if (r == 0) { return r; } return f(...) != 0 ? r : 0;`. `if (f() == 0) { r = 0; }` misses (score 20).
Example: src/SLES_539.74/func_00151890.c
Solved: func_00151890 (3rd form, 2026-12-29, Opus sprint)

## `lui; ori; dsll32 r,r,0` or'ed with `ori 0xFFFF; dsll 16; ori 0xFFFF`, then `dsll32 v,v,N; or; sd`, mine a short `lui; ori` mask and `dsll N`: the bitfield is in the high word
Sign: CLASS structural, 20 B short. `dsll32 N` shifts by 32 + N, and the first constant is the high half of the mask
(m2c and the asm comment show it as a 32-bit value): `0xFFF8001F` + `dsll32 5` is bits 37 to 50, TEX0's CBP.
Fix: `u64 low : 37; u64 cbp : 14; u64 high : 13;`, a plain assignment. The GS register layouts give the names.
Example: src/SLES_539.74/func_0015B7A0.c
Solved: func_0015B7A0 (2nd try, 2026-12-29, Opus sprint)

## Global pointer loaded once per arm for two stores (`lw $v1,%gp_rel(G); sb; swc1`), mine reloads it between them: an inline setter taking the pointer
Sign: CLASS structural, 4 B long per arm (score 27). `G->flag = 1; G->scale = x;` loads `G` again after the first store.
Fix: `static inline void SetScale(Work *work, u8 enabled, f32 scale) { ... }`, called `SetScale(G, 1, x)` in each arm. The arms were
also reordered in the same try, to `if (v == 0) ... else if (count != 2) ... else ...` (cold arms first, inline arm last).
Example: src/SLES_539.74/func_001C0890.c
Solved: func_001C0890 (2nd try, 2026-12-29, Opus sprint). Not tried: a `Work *` local in each arm.

## Tail call result returned, ending `jal; ...; b <next insn>; nop; ld $ra`, guard `beql $v0,$zero,<epi>; daddu $v0,$zero,$zero`, mine `bnel $v0,$zero,+3` and no `b`: positive test, `return 0;` last
Sign: CLASS structural, 4 B short. The guarded value is a plain `s32` and `if (file == 0) { return 0; } return g(file);` is what I had.
Fix: `if (file != 0) { return g(file); } return 0;`. An earlier guard in the same function that keeps its own `b <epi>; v0 = 0` stays `== 0`.
Example: src/SLES_539.74/func_001C2650.c
Solved: func_001C2650 (2nd try, 2026-12-30, Opus sprint)

## Script argument read through its own address (`bnez tag; addiu $v1,$a0,0x8; lwc1 4($v1); b; cvt.s.w`), the other arguments read off `$a0` with `bnel`, mine `bnel` for all: a `ScriptArg *` local for that argument
Sign: CLASS structural, 8 B short. An inline getter on `&args[1]` folds the address back to `0xC($a0)`.
Fix: `arg = &args[1]; if (arg->tag == 0) { v = (f32)arg->value.i; } else { v = arg->value.f; }`, the others in place or by getter.
Example: src/SLES_539.74/func_001C2290.c (float), src/SLES_539.74/func_001C2A50.c (integer)
Solved: func_001C2290 (2nd try, 2026-12-30, Opus sprint)

## Inlined check on an embedded struct: `lw $v1,0x18($a3); bnez; addiu $a0,$a3,0x10`, later `lw $v1,0x4($a0)`, mine folds the second load to `0x14($a3)` with a `nop` in the slot: pass the outer pointer, take the member address in a local
Sign: same size, score 14; the missing `addiu` also moves every loop register down by one. The inline took `&motion->table` as its parameter.
Fix: `static inline s32 HasEntry(Motion *motion, s32 index) { Table *table = &motion->table; if (table->data == 0) { return 0; } ... }`.
Setting `table` after the first test instead gives `beql` and is 8 B short.
Example: src/SLES_539.74/func_001E7640.c
Solved: func_001E7640 (3rd try, 2026-12-30, Opus sprint)

## `mtc1 $zero,$f0; cvt.w.s $f0,$f0; mfc1` stored to integer fields, mine stores `$zero` directly: a float local set to 0.0f
Sign: CLASS structural, 12 B short. A literal `field = 0.0f` is folded to integer 0, and so is 0.0f passed to an inline setter.
Fix: `f32 scale = 0.0f; ... r->x = r->y = scale;` (the local is not folded; the chain converts once).
Example: src/SLES_539.74/func_001FDAA0.c
Solved: func_001FDAA0 (3rd try, 2026-12-30, Opus sprint)

## Matrix copied into a stack struct through a register (`addiu $a0,$sp,0x30`, `lq N($s0); sq 0/0x10/0x20/0x30($a0)`), mine stores at `0x30($sp)`...: a pointer local for the destination
Sign: CLASS structural, 4 B short; the row-by-row copy is right but the destination address is folded onto `$sp`.
An inline `CopyMatrix(&request.matrix, &obj->matrix)` folds it too; a struct assignment gives the countdown loop.
Fix: `Matrix *matrix = &request.matrix;` (assigned just before the copy), then `matrix->row0 = obj->matrix.row0;` ... with `u128` rows.
Example: src/SLES_539.74/func_00230C30.c
Solved: func_00230C30 (3rd try, 2026-12-30, Opus sprint)

## `void` function around an inlined handle lookup, `bnel $v1,$zero,<slot test>; daddu $v1,$zero,$zero` and one `b <back>; v1 = 0` stub at the end, mine `bnez` to a third stub and 24 B longer: early `return;` on the null entry
Sign: CLASS structural, score 29, with `if (entry != NULL) { entry->flags |= flags; }` after the lookup; the wrong guard changes the
branches of the inlined code far above it. The entry as a `u32` repairs the lookup but not the guard (score 14).
Fix: `if (entry == NULL) { return; } entry->flags |= flags;`, pointers throughout, lookup as in the func_00270F80 entry.
Example: src/SLES_539.74/func_00271000.cpp
Solved: func_00271000 (about 11th form, 2026-12-30, Opus sprint)

## Handle filled through an out pointer, then copied `lwc1 $f0,0x3C($sp); swc1 $f0,0x38($sp); lw $a1,0x38($sp)` before the next call, mine `lw $a1,0x3C($sp)`: an inline helper taking the handle by value
Sign: CLASS structural; the call result is then read through `beql $v0,$zero; daddu $a0,$zero,$zero; lw $a0,0($v0)`.
Fix (.cpp): `inline s32 GetValue(void *pool, EntryId id) { s32 *slot = f(pool, id); return slot != NULL ? *slot : 0; }`, the
`EntryId` union with `u32` bit-field halves.
Example: src/SLES_539.74/func_0026C0D0.cpp
Solved: func_0026C0D0 (4th form, 2026-12-30, Opus sprint)

## Float clamp to 0..1 passed to a call, `c.lt.s $f0,$f12; bc1tl +3; mov.s $f12,$f0; b +1; nop`, mine `bc1fl +1; mov.s` with 1.0 in `$f1` (4 B short): nested ternary, upper test `>=`
Sign: CLASS structural, score 17, everything up to the `c.le.s` against 0 right. `if`/`else` chains and early-return helpers put
the clamped value in `$f0` instead (score 20-23).
Fix: a second local, `t = s <= 0.0f ? 0.0f : (s >= 1.0f ? 1.0f : s);`. The inner `s < 1.0f ? s : 1.0f` is the 4 B short form.
Example: src/SLES_539.74/func_0027D360.c
Solved: func_0027D360 (7th form, 2026-12-30, Opus sprint)

## Inlined 0/1 predicate with plain `bnez $v1,+3; nop; b <join>; v1 = 0`, mine `bnel $v1,$zero; lw` (12 B short): the *caller* uses early returns
Sign: CLASS structural, score 29, with `if (a != 0 && IsReady() && p != NULL) { calls; }`. Rewriting the helper (ternary, result local) doesn't help.
Fix: keep the helper with its early returns, and write the caller as `if (a == 0) { return; } if (IsReady() == 0) { return; } if (p == NULL) { return; } calls;`.
Example: src/SLES_539.74/func_002B9130.c
Solved: func_002B9130 (4th form, 2026-12-30, Opus sprint)

## `void`: `beqz p,<epi>`, then `bnez $v0,+3; nop; b <epi>; ld $ra` on a call result, last block ends `b <back to that b>; nop`: early return on the pointer, the rest nested
Sign: CLASS structural, 8 B short with early returns for every guard, 8 B long with only the last test positive, 16 B short with
the pointer test positive. All tests nested and bare: right size, but the stub sits on the pointer test (score 10).
Fix: `if (*owner == NULL) { return; } if (f(...) != 0) { copy; if (size >= N) { calls; } }`, nothing after it.
Example: src/SLES_539.74/func_002AFCE0.c
Solved: func_002AFCE0 (8th form, 2026-12-30, Opus sprint)

## Two null guards `beqz a,<zero>` / `beql b,$zero,<epi>; v0 = 0`, then `f(a) == f(b)` ending `b <epi>; sltiu $v0,$v0,1`, one `v0 = 0` last; mine `beqz b; nop` or `sltiu; b; ld $ra`: write the compare as an `if`
Sign: CLASS structural, score 2 with `if (a && b) { return f(a) == f(b); } return 0;`, score 12 with the guards nested. Integer
types, a ternary and inline helpers don't help.
Fix: `if (a) { if (b) { if (f(a) == f(b)) { return 1; } return 0; } return 0; } return 0;` (still folded to `xor; sltiu`).
Example: src/SLES_539.74/func_002CD680.c
Solved: func_002CD680 (13th form, 2026-12-30, Opus sprint)

## Outer guard's `b <epi>; v0 = 0` laid out between the inline arm (`sw; b <epi>; v0 = 1`) and the cold arm of a later `bnel $v0,$zero`, mine has that zero last: the guard's zero in an `else`, the cold arm after it
Sign: right size, CLASS reorder+register score 11. First type the tested call result `s32`: a pointer gives `beql` with the arms
swapped, 4 to 12 B short.
Fix: `if (p) { if (n == NULL) { return 0; } if (f(p) == 0) { store; return 1; } } else { return 0; } append; return 1;`.
Example: src/SLES_539.74/func_002D39C0.c
Solved: func_002D39C0 (6th form, 2026-12-30, Opus sprint)

## `void`: `beqz p,<print>`, then `bnel $v0,$zero,<stores>; lw` + `b <epi>; ld $ra`, the print arm next (`b <epi>; nop`), the stores last; mine has the stores inline and the print arm cold: both failures return, the stores after the `if`/`else`
Sign: CLASS structural, 4 B long, score 22, with `if (p) { if (f(p) != 0) { stores; } } else { print; }`.
Fix: `if (p != NULL) { if (f(p) == 0) { return; } } else { print; return; } q = p->shape; q->x = x; q->y = y;`. The local `q`
is needed too: without it `p->shape` is loaded once per store.
Example: src/SLES_539.74/func_002D4C90.c
Solved: func_002D4C90 (3rd form, 2026-12-30, Opus sprint)

## Search loop tested at the top, `slti $at,i,N; beqz $at` and back edge `bnel key,$v0,<top>; addiu i,i,1`, two-way hit block inline, mine `beql +3; b <top>; addiu` (4 B long) or a bottom-tested loop: two plain returns in the hit block
Sign: CLASS structural, score 27 to 35. The hit block picks one of two values, each sign-extended (`dsll32/dsra32 24`), then `b; nop`
over the final zero. With that choice in a `static inline` helper or a ternary, no loop form tried (about 15) gives the `bnel` back edge.
Fix: a plain `for (i = 0; i < N; i++) { if (id == t[i].id) { if (font == 1) { return a; } else { return b; } } } return 0;`.
Example: src/SLES_539.74/func_002E2FC0.c
Solved: func_002E2FC0 (about 18th form, 2026-12-30, Opus sprint)

## Field tested, then loaded again for the first call (`beqz $v0; ...; jal; lw $a0,N($s0)`), mine `daddu $a0,$v0,$zero`: no local for the call's converted result
Sign: score 1, same size, in `f(obj, (f32)a(p->x) / (f32)b(p->y))` with `f32 value = a(p->x);` on its own line.
Fix: write both calls inside the argument expression. (The field was also typed `void *`; that alone changed nothing.)
Example: src/SLES_539.74/func_0030B200.c
Solved: func_0030B200 (3rd form, 2026-12-30, Opus sprint)

## Call args `f(p->a, p->q->c, p->q->b)` loaded in argument order (`lw $a0,a($v0); lw $v0,q($v0); lw $a1; jal; lw $a2`), mine loads `q` first and `a` in the `jal` slot, `p` in `$v1`: every argument from an inline getter into a local, last argument before the middle one
Sign: CLASS reorder+register, score 8, same size. Plain locals, one reused pointer, an inline wrapper around the call, or
getters nested in the argument list leave the diff unchanged. A getter local for the first argument alone fixes the
registers and leaves `$a1`/`$a2` swapped.
Fix: `first = GetA(p); third = GetB(p); second = GetC(p); f(first, second, third);` with `static inline` getters
(second before third gives the swap; plain field reads for those two do not match).
Example: src/SLES_539.74/func_00327480.c
Solved: func_00327480 (about 10th form, 2026-12-30, Opus sprint)

## `s16` field `+= *arg`: `lh $v1,0($s1); lh $v0,N($s0); addu $v0,$v0,$v1`, mine has `$v0`/`$v1` swapped: the amount in an `s32` local
Sign: CLASS reorder+register, score 3, same size, only the two `lh` and the `addu` differ. `p->f += *arg`,
`p->f = p->f + d` with an `s16 d`, and `*arg + p->f` (score 2) all keep the swap.
Fix: `s32 delta; delta = *arg; p->f += delta;`. (An `s32` field matches with the plain `+= *arg`, func_0035C100.)
Example: src/SLES_539.74/func_0035BFE0.c
Solved: func_0035BFE0 func_0035C070 (4th form, 2026-12-30, Opus sprint)

## Outer guard's `-1` arm laid out last as `b <back>; addiu $v0,$zero,-1`, branching back to the hot path's `b <epi>; ld $ra`, mine falls into `ld $ra`: a result local around an inline helper
Sign: CLASS structural, score 2, same size, only the last arm differs. The null guards are `beql <hot path end>; addiu $v0,$zero,-1`,
the same register tested twice (once in the caller, once in the helper). `return Helper(...);` with `return -1;` for the guard falls through.
Fix: a `static inline s32` helper with an early `return -1;`, and in the function
`if (G != 0) { id = Helper(...); } else { id = -1; } return id;`.
Example: src/SLES_539.74/func_00372B30.c
Solved: func_00372B30 (5th form, 2026-12-30, Opus sprint)

## `addu $a2,$v0,$zero` (32-bit `addu`, not `daddu`) copying a call result into an argument: `f() + 1 - 1`
Sign: a register copy written `addu rd,rs,$zero` where every other copy is `daddu`. It is an `int` addition whose
constant folded to 0. Here a list has `count() + 1` entries and the code selects the last one.
Fix: `g(menu, 1, count() + 1 - 1);`, all in one expression. With `count() + 1` in a `static inline` helper the two
constants stay apart (`addiu 1` ... `addiu -1`, 4 B long).
Example: src/SHOP/func_00463B20.c
Solved: func_00463B20 func_00467580 (2nd form, 2026-12-30, Opus sprint)

## Compare constant in `$a0` (`addiu $a0,$zero,4; bnel $s0,$a0,<else>; lw $a0,N($s1)`), mine in `$v0`: the constant is the call's first argument
Sign: score 2, only the constant's register differs, and the fall-through arm calls with no visible `$a0` set-up. The
`bnel` slot is nullified on the fall-through path, so its `lw $a0` belongs to the else arm only; `$a0` is still 4 at
the call. A draft that hoists the load into a local shared by both arms has misread the slot.
Fix: `if (kind == 4) { f(4, x); } else { g(p->unk20, ...); }`.
Example: src/MENU/func_00460160.c
Solved: func_00460160 (1st try, 2026-12-30, Opus sprint)

## Parameter saved before the first `jal` (`daddu $s1,$a0; jal; sq $s0`), mine saves it in the delay slot as `$s0`: the call result's local has the callee's return type
Sign: CLASS reorder+register, score 7, only the prologue and first block differ; the parameter and the call result share `$s0` in mine.
Fix: `s32 obj = f();` for an `s32 f()`, not `u32 obj`. The type of the parameter and of the other locals made no difference.
Example: src/SHOP/func_0046CD80.c
Solved: func_0046CD80 (1st form, 2026-12-30, Opus sprint)

## Stack vector `{0, 10, G, H}` filled from globals: H loaded first (`lwc1 $f1,H; sw $zero; lwc1 $f0,G`), mine loads G first with the `lui 0x4120` above it: `w` is assigned first
Sign: CLASS reorder+register, score 14, with the stores written x, y, z, w. `const` on the globals makes it worse (score 19).
Fix: `v.w = H; v.x = 0.0f; v.y = 10.0f; v.z = G;`, then copy the vector through its `u128` member.
Example: src/BATTLE/func_00467C80.c
Solved: func_00467C80 (3rd form, 2026-12-30, Opus sprint)

## `slt $at,c,n; bnel $at,$zero,<tail>; addiu $v1,c,1` with the reset arm inline, mine `beql $at,$zero` with the count arm inline: `n <= c`, limit on the left
Sign: CLASS structural, score 7, same size: a counter below its limit is bumped, else reset, and both arms return. `c < n`, `n > c`,
`!(c < n)` and `c >= n` all give the `beql`; the `s32` compare local tested with `!` has the right arms but `$v0`/`$v1` swapped (score 7).
Fix: `if (n <= o->frame) { o->frame = 0; return 0; } o->frame++; return 2;`. The clamp above it is the same trick:
`if (0 >= n) { n = 1; }` gives `slt $at,$zero,n; beql $at`, `n <= 0` gives `blezl`.
Example: src/BATTLE/func_00481560.c
Solved: func_00481560 (5th form, 2026-12-30, Opus sprint)

## Second, redundant null test with "speculative" loads in the delay slots: the first load is above the test
Sign: after `if (p == 0) return`, a second `beqz p,<else>; lw $s2,0x18(p)` / `b <join>; lw $s0,0xC(p)` / `else: $s0 = 0`. A non-likely
branch runs its delay slot on both paths, so that first load is unconditional. Putting both loads in the `if` gave 156 B or score 10.
Fix: `entry = p->table; count = p != NULL ? p->count : 0;` (only the value the else arm zeroes is conditional).
Example: src/SLES_539.74/func_0014CD80.c
Solved: func_0014CD80 (1st try, 2026-12-30, Opus sprint; 6 earlier attempts had both loads in the `if`)

## Retry loop entered with `b <test+1>; sltu $v0,$zero,$v0` after a first copy of the call, test `sltu; xori $v0,$v0,0x1; bnez <body>; nop`: call result in a local, tested by an inline `bool`
Sign: the call is laid out twice (before the loop and in its body). `while (IsFailed(f()))` gives one copy (24 B short); a `bool` local
tested with `!` gives a second `sltu`, with `== false` an `andi 0xFF; beqz`.
Fix (.cpp): `static inline bool IsFailed(u32 r) { return !(0 < r); }`, then `r = f(); while (IsFailed(r)) { r = f(); }`.
Example: src/SLES_539.74/func_00168950.cpp
Solved: func_00168950 (4th try, 2026-12-30, Opus sprint)

## Stack struct fields stored through their own address (`addiu $v1,$sp,0x48; sw $v0,0($v1)`), others direct (`sw $s1,0x40($sp)`), mine all direct: the addressed fields are set twice
Sign: CLASS structural, 4 B short per such field. Pointer locals, inline setters, C++ member setters, arrays and unions all fold.
The compiler drops a repeated store, but the second use of the address keeps the `addiu`.
Fix: an inline helper sets the defaults, then the caller sets the same fields to the same values. The surviving stores are in the
helper's order. If the helper stores other values (0), the caller's stores survive and every address gets its own register (score 10).
Example: src/SLES_539.74/func_0018A270.c
Solved: func_0018A270 (about 10th form, 2026-12-30, Opus sprint). Not tried, same argument struct: func_0018A6B0

## Local byte list scanned to -1, `addu $v0,$s0,$sp; addiu $v0,$v0,0x4C; lb $v0,0($v0); bgezl; dsll32 $a1,$v0,24`, mine `lb $v0,0x4C($v0)` or no `dsll32`: index twice, second read into an `s32`
Sign: 4 B short. `while ((id = ids[i]) >= 0)` folds the `addiu`; passing `ids[i]` straight to the `s8` parameter drops the shifts.
Fix: `for (i = 0; ids[i] >= 0; i++) { id = ids[i]; f(obj, id); }` with `s32 id`. The list is `s8 ids[3] = {0, 1, -1}`, which verify.py
calls DATA: use `extern s8 D[3]; list = *(IdList *)D;` (three `lbu`, three `sb`); an `extern IdList D` copies with `lh`/`lbu`.
Example: src/SLES_539.74/func_0017A620.c
Solved: func_0017A620 (about 8th form, 2026-12-30, Opus sprint)

## Table indexed from a base id (`addiu $v1,$a0,-0x40` ... `lui; addiu %lo(D); sll $v1,$v1,2; addu; lw`), mine folds the base into the symbol (`addiu $v0,$v0,%lo(D)-0x100`, `sll` on the raw id): subtract into the variable, take the slot's address in a local
Sign: CLASS structural; `beqz; nop` where the original has the `addiu -0x40` in a `beql` slot. `return D[id - 0x40];` is what I had.
Fix: `id -= 0x40; slot = &D[id]; return *slot;` (both changed in one try, not tested apart).
Example: src/SLES_539.74/func_001B37C0.c
Solved: func_001B37C0 (3rd try, 2026-12-30, Opus sprint)

## Float stored to a stack vector from `tag == 0 ? (f32)i : f`, one `swc1` after the join (`b; cvt.s.w; lwc1 4($a0); swc1`), mine a `swc1` in each arm: a float local for the component
Sign: CLASS structural, score 11, with `vec.v.y = ...` in both arms of the script-argument pointer form (see func_001C2290's entry).
Fix: `if (arg->type == 0) { y = (f32)arg->value.i; } else { y = arg->value.f; } vec.v.y = y;`. Arguments read off the base pointer with
`bnel` stay an inline getter. When the vector starts at `&args[1]` and that address sits in `$a1`, keep it in a local: `pos->`, `arg = &pos[1]`, `&pos[2]`.
Example: src/SLES_539.74/func_001B7500.c, src/SLES_539.74/func_001B9860.c (with `pos`)
Solved: func_001B7500 (2nd try) func_001B75A0 (1st try) func_001B9860 (3rd try) (2026-12-30, Opus sprint)

## `beql $v0,$zero,<epi>; v0 = 0` on a lookup inside one arm, mine branches to the next null test instead: write the lookup in the caller, not in an inline
Sign: CLASS reorder+register, score 1, only that branch offset differs; the inline helper has `if (entry == NULL) { return NULL; }`.
Fix: `if (id < 4) { object = f(id); } else { entry = g(id); if (entry == NULL) { return 0; } object = entry + 0x90; } if (object == NULL) { return 0; }`.
Example: src/SLES_539.74/func_001B4670.c
Solved: func_001B4670 (3rd try, 2026-12-30, Opus sprint)

## Script argument kept across a call and the call's result have `$s0`/`$s1` swapped (`lw $s1,0xC($a0)` ... `daddu $s0,$v0`, mine `$s0`/`$s1`): a `u32` local for the argument
Sign: CLASS reorder+register, score 7, same size. The declaration order, if/else in place of the getter, and the type of the
call result (`s32`, `u32`, `void *`) change nothing.
Fix: `u32 value = GetInt(&args[1]);` with the getter still returning `s32`. Moving the lookup and the calls into a
`static inline s32 Run(s32 id, s32 value)` gives the same code.
Example: src/SLES_539.74/func_001C86E0.c
Solved: func_001C86E0 (6th form, 2026-12-30, Opus sprint)

## Global loaded into `$s0` before the first `jal` and passed to a later call (`daddu $a1,$s0`), mine loads it into `$a1` just before that call: give the inner call result its own local
Sign: CLASS structural, 4 B short, score 32. `row = G; ... slots = f(g(h()), row);` sinks the load of `G` past `g` and `h`.
Fix: split the nested call: `table = g(h()); slots = f(table, row);`. The load then stays where the local is assigned.
Example: src/SLES_539.74/func_00201D10.c
Solved: func_00201D10 (2nd try, 2026-12-30, Opus sprint)

## Local table copied by a byte-pair loop (`lb; lb 1; sb; sb 1`, count = size / 2), mine an `lq`/`sq` loop: declare the source as a char array, cast it to the struct
Sign: CLASS structural, 4 B short; `extern const NameTable D; table = D;` copies with `lq`.
Fix: `extern const char D[4][16]; table = *(NameTable *)D;` with `NameTable` a struct around `char names[4][16]`.
Example: src/SLES_539.74/func_0022BDD0.c
Solved: func_0022BDD0 (2nd try, 2026-12-31, Opus sprint)

## Clamp of a parameter tests the saved copy (`daddu $s2,$a1; bltz $s2`), mine tests `$a1`: assign to the parameter itself
Sign: CLASS reorder+register, score 1. A local copy (`s32 idx = arg1;`) or an inline clamp helper both give `bltz $a1`.
Fix: `if (value < 0) { value = 9; } if (value > 9) { value = 0; }` on the parameter, no local; `> 9`, not `>= 10` (score 17).
Example: src/SLES_539.74/func_00222CB0.c
Solved: func_00222CB0 (1st try from the note, 2026-12-31, Opus sprint)

## If/else setting two locals, `beqz $at,<else>; addiu $a2,$zero,12` with the else arm overwriting `$a2`, mine `beql $at,$zero,<else>` with the constant later in the first arm: set the default before the `if`
Sign: CLASS structural, same size, score 24-25. The constant in the plain `beqz` slot comes from above the branch, not from the
first arm. Assigning it in both arms, in either order, or through an inline with an out pointer all give the `beql`.
Fix: `count = 12; if (page < 4) { slots = small; } else { slots = big; count = 0x18C; }`.
Example: src/SLES_539.74/func_00243440.c
Solved: func_00243440 (6th form, 2026-12-31, Opus sprint)

## Variadic function: `sd $a2..$t3` to the frame top, then `addiu $v1,$zero,K; slti $v0,$v1,8; bnel; ...; subu; sll 3`: the EE GCC `va_start` macro
Sign: K is the number of named parameters; the unfolded `K < 8` test comes from `__builtin_args_info(2)`. The list then starts at
`frame end - (8 - K) * 8` and steps by 8 per argument (`lw $v1,-0x8($a3)`).
Fix: there is no stdarg.h, so define the macros in the file: `va_list` is `char *`, `va_start(ap, last)` is
`(ap) = (char *)__builtin_next_arg(last) - (__builtin_args_info(2) >= 8 ? 0 : (8 - __builtin_args_info(2)) * 8)`,
`va_arg(ap, type)` is `*(type *)(void *)(((ap) += 8) - 8)`. Written `< 8 ? ... : 0` it is 4 B short (`slti $at; beql $at`).
Example: src/SLES_539.74/func_0024E8B0.c
Solved: func_0024E8B0 (2nd try, 2026-12-31, Opus sprint)

## Inlined search's `return 0` block (`b <back>; daddu $a1,$zero,$zero`) after the other arm's call (`jal; b <epi>; nop`), mine before it: early return on the call arm
Sign: CLASS structural, 8 B short, score 13. `if (f() <= 0) { search } return g(key);`, with or without `else`, puts the call arm last.
Fix: `if (f() > 0) { return g(key); } entry = FindEntry(key); return entry != 0 ? entry->value : 0;`.
Example: src/SLES_539.74/func_0024CFA0.c
Solved: func_0024CFA0 (3rd try, 2026-12-31, Opus sprint)

## Global's address in `$s0`, null-tested (`lui/addiu $s0; beqz $s0`) and used for every field, mine redoes `lui` per access: a local pointer, no inline helper
Sign: CLASS structural, frame 0x20 where the original is 0x30. Passing `&D` to an inline helper that tests its
parameter keeps the `beqz` but folds each field access back to `%lo(D)`.
Fix: in the function itself, after the first guard: `work = &D; if (owner == 0 || work == NULL) { return; }`.
Example: src/SLES_539.74/func_00263860.c
Solved: func_00263860 (2026-12-31, Opus sprint)

## Inline float abs `c.lt.s x,zero; bc1f +2; nop; neg.s x,x`, the value and the zero in each other's register (`$f1`/`$f2`) through the whole block: a ternary
Sign: CLASS reorder+register, score 8, same size, with `if (x < 0.0f) { x = -x; }`. Declaration order, a local for the other
operands, and an inline `Abs` helper holding that same `if` change nothing; `0.0f > x` is worse (score 9).
Fix: `x = x < 0.0f ? -x : x;`: same instructions, the registers come out right.
Example: src/SLES_539.74/func_00282660.c
Solved: func_00282660 (5th round, 2026-12-31, Opus sprint)

## One guarded store `bnel $v0,$zero,<next insn>; sw $s1,N($s0)` on a pointer field just stored and reloaded, mine `beqz $v0,+2; nop; sw` (4 B long): a bare `if (p)`
Sign: CLASS structural, score 26, everything before the test right, with `if (m->items != NULL) { m->count = n; }`.
Fix: `if (m->items) { m->count = n; }`.
Example: src/SLES_539.74/func_0028B740.c
Solved: func_0028B740 (3rd form, 2026-12-31, Opus sprint)

## List search calling `f(obj, key)`, the hit stores its result to the stack and hops (`b; sw $v0,0x4C($sp)` / `b; nop` / `b; nop`), mine keeps it in an `$sX` with no store (8 B short): an out pointer tested bare in the inline search
Sign: CLASS structural, score 38, one saved register too many, with a plain `*index = found; return obj;` in the helper.
Fix (.c is enough): `static inline void *Find(owner, key, s32 *index)` with `if (index) { *index = found; } return obj;`, called with `&index`.
Example: src/SLES_539.74/func_00286A90.c
Solved: func_00286A90 (2nd form, 2026-12-31, Opus sprint)

## Last mode test `bnel $v1,$v0(2),<epi>; v0 = 0` over `b <epi>; v0 = 0`, mine `beql` (one word differs): a dead test inside a positive `if (mode == 2)`
Sign: CLASS structural, score 1. Every mode but one returns 0, tests in the order 1, 3, 2. A `switch` in any order gives `beql`
for the last test, or drops it.
Fix: plain `if`s, the last one positive with a test whose outcomes both return 0 (the load is removed, see the range check entry
for func_001AC0F0): `if (mode == 1) { ...; return 1; } if (mode == 3) { return 0; } if (mode == 2) { if (sub->state != 0) { return 0; }
return 0; } return 0;`. The same dead test after `if (mode != 2) { return 0; }`, or in `case 2:`, still gives `beql`.
The field tested can't be known from the asm: say so in a comment.
Example: src/SLES_539.74/func_0029B100.c
Solved: func_0029B100 (9th form of the session, 2026-12-31, Opus sprint)

## Search loop, three hoisted loads rotated (`count $a3, offsets $a2, items $a0`, mine `$a0`/`$a3`/`$a2`): a `count` local assigned before the bases
Sign: register-only, 6 words, load order already right. The registers follow the order of the assignments, not of the
declarations: `i < file->count`, or `count = file->count;` after the two bases, both give the rotation.
Fix: `count = file->count; offsets = ...; items = ...;` then the loop. (The opposite fix, no `count` local, is the
func_002B0AC0 entry: try both.)
Example: src/SLES_539.74/func_002B02C0.c
Solved: func_002B02C0 (5th form, 2026-12-31, Opus sprint)

## Null guard `beqz p,<own return stub or epi>` with the next call inline, mine `bnez p,+3; nop; b <epi>` (stub first): the tested value is a pointer
Sign: same size, score 8 to 10, the guard's return stub sits right after the test instead of after the next block. With an
`s32` parameter or call result, `if`/`else`, a bare test and a `switch` all keep the stub first.
Fix: type it `char *` (parameter, or the callee's return type) and test it against `NULL`. Two stubs `b <epi>; daddu $v0,$zero,$zero`
in a row are `if (p != NULL) { if (f(p) != 3) { return 0; } } else { return 0; }`. In a `void` function whose second guard is
`bnez $v0,+3; nop; b <epi>; ld $ra` and whose last call ends `b <back to that b>; nop`: `if (p == NULL) { return; }`, then
`if (f() != 0) { if (g() != 0) { h(); } }` nested (all nested is 16 B short, all early returns 8 B short).
Example: src/SLES_539.74/func_002C27E0.c, src/SLES_539.74/func_002C8E20.c
Solved: func_002C27E0 (6th form), func_002C8E20 (9th form) (2026-12-31, Opus sprint)

## `return g(f(x), ...)` arm ends `b <epi+1>; ld $ra` with the last `-1` falling into `ld $ra`, mine `b <epi>; nop` (score 2): the inner call result in a local, no inline helper
Sign: CLASS structural, same size, only that `b` and its delay slot differ. The guards are `beql <epi>; addiu $v0,$zero,-1`. With `f(x)`
nested in the argument list, an inline helper, a result local, a ternary or integer types all keep the `nop`.
Fix: `node = f(x); return g(target, node, ...);` written in the function itself, each guard with its own `return -1;` (either
polarity for the last one). The same local inside a `static inline` puts the last `-1` cold with a `b` back (4 B long, score 12):
that is the func_00324990 layout.
Example: src/SLES_539.74/func_00324790.c
Solved: func_00324790 (about 20 forms, 2026-12-31, Opus sprint). Not tried: func_003248F0 has the same tail.

## Vector copied with `lq; sq N($sM); sq M($sp)`, the stack copy never read, mine has no stack store and a frame 0x10 smaller: a local `f32[4]` copied through `u128 *`
Sign: CLASS structural, 4 B short, score 11. With the local as a `u128` union or struct (plain, filled through a pointer, or
as the by-value return of an `operator=`), CW removes the dead copy.
Fix: `f32 position[4]` for the local and the struct fields, and `inline void CopyVector(f32 *dst, f32 *src) { *(u128 *)dst = *(u128 *)src; }`:
`CopyVector(position, object->position); CopyVector(entry->position, position);`.
Example: src/SLES_539.74/func_003579F0.cpp
Solved: func_003579F0 (6th form or so, 2026-12-31, Opus sprint)

## `beqz a,<cold 0>; lw b; bnel b,$zero,+2; daddiu 1; daddu 0; andi 0xFF; bnel <body>; b <ret>; ld $ra`: an inline `u8` test with three returns, and early returns in the caller
Sign: an inlined "active and has a handle" test whose 0/1 is built with likely branches, then masked and tested. `return a && b != 0;`
or `? true : false` gives `sltu`; a caller with nested positive ifs (or `&&`) turns the likely branches into `bnez; nop; b`, and
its body ends in a `b` back to the return stub (4-8 B long).
Fix (.cpp): `inline u8 IsPlaying(Effect *e) { if (e->active) { if (e->handle == 0) { return false; } return true; } return false; }`
(with `s32 handle`; `!= 0` first gives `beql` with the 0 and 1 swapped). In the caller: `if (IsPlaying(e) != 0) { if (f() == 0)
{ return; } ...; return; }`: the `!= 0` gives the `andi`, the early return the likely branches, the last `return;` drops the `b` back.
Example: src/SLES_539.74/func_0038A160.cpp
Solved: func_0038A160 (11th form, 2026-12-31, Opus sprint)

## Local byte table read at `idx * 2` and `idx * 2 + 1`, `sll $s1,$a0,1; daddu $s0,$a1` at the entry, mine `daddu $s1,$a1; sll $s0,$a0,1`: an array of two-byte structs
Sign: CLASS reorder+register, score 6, only `$s0`/`$s1` swapped, with `idx = arg0 * 2;` in a local and `bytes[idx]`, `bytes[idx + 1]`.
A `u32` copy of the other parameter changes nothing; `index *= 2` on the parameter redoes the `sll` at each use (8 B long).
Fix: `typedef struct { s8 text; s8 value; } Choice;`, a local struct holding `Choice choice[2];`, read as `table.choice[index].text` and
`.value` with no index local. Copy it from `extern s8 D[4]` through a cast: an `extern ChoiceTable D` is 24 B short.
Example: src/SHOP/func_0046C980.c
Solved: func_0046C980 (3rd form, 2026-12-31, Opus sprint)

## `lh $v1,limit; lw $v0,count; slt $at,$v0,$v1; beql $at,$zero`, mine loads `count` first (same size, both registers swapped): write the limit on the left
Sign: CLASS reorder+register, score 3, only the two loads of a field-against-field compare and its `slt` differ.
Fix: the left operand is loaded first, so turn the test around: `if (t->limit <= t->count)` instead of `if (t->count >= t->limit)`.
Example: src/BATTLE/func_00477B00.c
Solved: func_00477B00 (2nd try, 2026-12-31, Opus sprint)

## Divide by w on a stack vector: `addiu $v1,$sp,0x1C; lwc1 0($v1)` for `w` and `addiu $v1,$sp,0x14` for `y`, mine reads both off `$sp`: repeat `1.0f / v->w`, and keep `y` in a local
Sign: CLASS structural, 8 B short (score 23), one `div.s` in both. A stack field gets its own address only when the source uses it often enough;
a `scale` local reads `w` once, and pointers, references, array/struct/union types and dead copies of the result change nothing.
Fix (.cpp): an inline helper writing `1.0f / v->w` for each component (CW merges the divides; 4 B short after this), with `y` computed
into a local and stored last: `v->x *= 1.0f / v->w; f32 y = v->y * (1.0f / v->w); v->z *= 1.0f / v->w; v->y = y;`. With `x` in a local
too, the size is right but `$f3`/`$f4` swap in the `div.s` (score 3).
Example: src/SLES_539.74/func_0015E7B0.cpp
Solved: func_0015E7B0 (about 40th form, 2026-12-31, Opus sprint)

## All of a record's fields loaded before the index range test (`bltz idx; lw flags` in the slot), mine the same size with the fields' registers and loads in another order: an inline setter taking the values
Sign: CLASS reorder+register; a record walk whose arm loads `idx`, `low`, `high` and only then tests `0 <= idx < N` and stores `high | low`
in a slot. Reading the fields into function-level locals gives the right size, but the loads, the `or` and the walkers' bumps are ordered wrong.
Fix: one `static inline void SetX(Table *t, s32 index, s32 low, s32 high)` per arm with the range test and stores inside, called with
`rec->index, rec->low, rec->high`, and typed slot arrays. Keep `if (type == 0) {..} else if (type == 1) {..}`: a `switch` gave `beql`.
Walkers bumped counter first: `for (...; i++, rec++)`. If the two then swap registers, swap their declarations (here `rec` before `i`).
Example: src/SLES_539.74/func_0016E080.c
Solved: func_0016E080 (4th form, 2026-12-31, Opus sprint)

## `mtc1 $zero,$f0` before a clear loop that only does `sw $zero`, then `swc1 $f0` to two fields after it, mine `sw $zero` for those too (4 B short): the array members cleared in the loop are floats
Sign: CLASS structural, score 32. The loop's stores look like integers, so the draft types the arrays `s32`. A `0.0f` local, a chained
assignment, an inline setter and a zero set inside the loop change nothing while the arrays are `s32`.
Fix: type the arrays `f32` and store `0.0f` in them; the stores in the loop are still `sw $zero`, and the fields after it get the `swc1`.
If the two nested counters are then swapped (`$a2`/`$a3`, score 9): `s32 i; s32 j;` in that order, and a separate counter for an
earlier loop (reusing `i` there keeps the swap).
Example: src/SLES_539.74/func_001A5C50.c
Solved: func_001A5C50 (6th round of forms, 2026-12-31, Opus sprint)

## Script argument passed to a call, cursor bumped in the slot (`lw $a0,4($s0); jal; addiu $s0,$s0,8`), mine `jal; lw $a0,4($s0); addiu $s0`: load into a local, bump, then call
Sign: CLASS reorder+register, score 2, same size, with `id = f(args->value.str); args++;`. `f((args++)->value.str)` is worse: it
copies the old pointer first (`daddu $v0,$s0`, 4 B long, score 24).
Fix: `name = args->value.str; args++; id = f(name);`.
Example: src/SLES_539.74/func_001B83D0.c
Solved: func_001B83D0 (3rd form, 2026-12-31, Opus sprint)

## `void`, one-shot flag arm first (`bnel flag,1,<loop>; i = 0; sw $zero; b <epi>; ld $ra`), then a loop over calls whose exit goes `b <back to that b>; nop` and whose hit body is cold: the loop in the `!=` arm, the clear in the `else`
Sign: CLASS structural, score 33, 12 B short, with `if (flag == 1) { flag = 0; return; }` before the loop. Putting the loop first,
`if (flag != 1) { for (...) ... } else { flag = 0; }`, gives the back branch (score 27, 4 B short).
Then the hit test: a `u32` call result instead of a pointer moves the body out of line with its own copy of `i++` (score 16);
an inline helper for the body fixes swapped `$s1`/`$s2` (score 10); `if ((p = f(i)) != 0)` tests `$v0` with the copy in the slot.
Example: src/SLES_539.74/func_001D0AE0.c
Solved: func_001D0AE0 (7th form, 2027-01-01, Opus sprint)

## Call result guard `beql r,$zero,<epi>; daddu $v0,$zero,$zero`, mine `bnel r,$zero,+3; ..; b <epi>; v0 = 0` (4 B long): a pointer result, the early return kept
Sign: CLASS structural, score 26 to 33, every line after the guard shifted by one; the callee is declared `s32`.
Fix: only the type: declare the callee as returning a pointer and write `if (p == NULL) { return 0; }`. No positive test or
`switch` needed (the func_00460BA0 entry had not tried this). In func_00203A30 the guard before it, `bnel +3; b <epi>`, stays `s32`.
Example: src/SLES_539.74/func_00203B90.c, src/SLES_539.74/func_00203A30.c
Solved: func_00203B90 func_00203A30 (2nd form each, 2027-01-01, Opus sprint)

## Two null guards share one `return 0` stub, the global loaded between them, the loop's own `return 0` separate: assign inside the `||`
Sign: CLASS reorder+register, score 1 or 2: `beqz arg,<stub>; sq $s0` / `lw p,D_x` / `beqz p,<stub>; nop`. Split guards give `beql p`
on the second one; a nested `if (p != 0) { loop }` sends it to the loop's exit; loading `p` before both guards moves the `sq $s0`.
Fix: `if (name == NULL || (entry = D_x) == NULL) { return NULL; }`, then the loop and its own `return NULL;`.
Example: src/SLES_539.74/func_00256AA0.c
Solved: func_00256AA0 (2nd form of the sprint, 2027-01-01, Opus sprint)

## Inlined "both fields set" test, `beqz a,<cold>; nop; ..; beqz b,<cold>; nop; addiu $v0,$zero,1` with one `b <back>; v0 = 0` stub at the end, mine has the zero in the first `beqz` slot (4 B short): two returns in the helper
Sign: CLASS structural, score 38, with `return a != NULL && b != 0;` in the `static inline`. The pointer tested first stays in a
register (`$a2`) for the loop after the test, where mine reloads it on each pass.
Fix: `if (a != NULL && b != 0) { return 1; } return 0;` in the helper, and a `Model *model = ...;` local in the caller, assigned
after the test (CW reuses the tested load). Both were changed in one try, not tested apart.
Example: src/SLES_539.74/func_002636B0.c
Solved: func_002636B0 (2nd try, 2027-01-01, Opus sprint)

## List walk tested at the top, `sltu $v1,$zero,p; xori $v1,$v1,0x1; bnez <next>; nop; lw; slt $at,j,n; beqz $at,<next>`, outer increments cold after the loop's exit `b`: an inline `IsEnd()` and the count in one `&&` loop condition
Sign: CLASS structural. `if (IsEnd(p)) { break; } if (j >= n) { break; }` in the body has the right blocks but folds the first test
to `beqz p` (8 B short); `!IsEnd(p)` alone as the condition, with the count as a `break`, tests at the bottom (28 B short).
Fix (.cpp): `inline bool IsEnd(u32 node) { return !(0 < node); }` and `for (j = 0; !IsEnd((u32)node) && j < n; j++) { ...; node = node->next; }`.
The swapped registers were fixed in the same try by the order of the local declarations.
Example: src/SLES_539.74/func_0026ACA0.cpp
Solved: func_0026ACA0 (4th form, 2027-01-01, Opus sprint)

## Float clamp to 0..1 kept in `$f12`: `c.le.s $f12,$f0; bc1tl <join>; mov.s $f12,$f0`, then `c.lt.s $f12,$f0; bc1fl +1; mov.s $f12,$f0`: an inline helper with three `return`s
Sign: CLASS structural, whole function shifted. `if`/`else if (!(x < 1.0f))` on the parameter gives `bc1t +2; nop` for the second test
(4 B long); a nested ternary, or a helper ending in a ternary, gives `bc1fl +3; b` and an extra `mov.s` (8 B long).
Fix: `static inline f32 Clamp01(f32 value) { if (value <= 0.0f) { return 0.0f; } if (value < 1.0f) { return value; } return 1.0f; }`, used as
`rate = Clamp01(rate);`.
Example: src/SLES_539.74/func_00282700.c
Solved: func_00282700 (5th form, 2027-01-01, Opus sprint)

## `void` loop over an inlined checked getter, back edge `bnez $v1,<body>; nop` with `lw $a1,N($s1)` at the top of the body, mine `bnel $v1,$zero,<body+1>; lw`: `break`, not `return`
Sign: CLASS structural, 4 B short, score 37 (everything after the loop entry is shifted one word). The null element ends the loop.
Fix: `part = GetPart(list, i); if (part == NULL) { break; }` instead of `{ return; }`, even though nothing follows the loop.
Example: src/SLES_539.74/func_00287CE0.c
Solved: func_00287CE0 (2nd try, 2027-01-01, Opus sprint)

## Two loops over the same array, base pointer, its copy and the counter rotated (`lw $a1; daddu $a2,$zero; daddu $a3,$a1`, mine `$a3`/`$a1`/`$a2`): a second counter for the second loop
Sign: CLASS reorder+register, score 11 to 13, same size, `$a1`-`$a3` only. With one `i` shared by both loops, no order tried
(about 10) of the `used`, `i`, `record` declarations matched, although the original uses one register for both counters.
Fix: `s32 j; Record *used; s32 i; Record *record;`, then `record = G; used = record;`, `i` and `used` in the first loop, `j` and
`record` in the second. The same declarations with `i` in both loops score 11.
Example: src/SLES_539.74/func_002A18D0.c
Solved: func_002A18D0 (about 11th form, 2027-01-01, Opus sprint)

## Stack pop into a field: 8-byte record copied `lwc1/lwc1/swc1/swc1` to the stack, then `lw/lwc1/sw/swc1` to the field, the empty arm zeroing a word at `N($sp)` and reloading it: an inline `Pop()` returning the struct
Sign: CLASS structural, score 21. With one local `Value value` filled on both arms, the copy through the stack is folded away.
Fix: two returns in the inline: `if (count > 0) { s32 top = count - 1; count = top; return values[top]; }`, then a local `Value`
whose union member is assigned from a zeroed local union (the value is a named union, `f32` first). `count--; return
values[count];` reloads `count` (4 B long); `values[--count]` matches too, but the lint takes `[--` for a double negation.
Example: src/SLES_539.74/func_00320E00.cpp
Solved: func_00320E00 (3rd form, 2027-01-01, Opus sprint)

## Array append: `sll $a1,idx,3; addiu $v1,idx,1; lw $a0,array; sw $v1,count; addu`, mine `addiu; sw count; sll; lw array; addu`: take the slot's address first
Sign: CLASS reorder+register, score 5, same size, in an inlined "new entry or NULL" helper.
Fix: `slot = &list->array[list->count]; list->count++; return slot;`. Both `return &list->array[list->count++];` and
`list->count = index + 1; return &list->array[index];` store the count before the array is loaded.
Example: src/SLES_539.74/func_00322360.c
Solved: func_00322360 (3rd form, 2027-01-01, Opus sprint)

## Inlined 1/2/0 state test kept whole (`lw $v0,0(p); bnel $v0,$zero,<join>; v0 = 1; lw; beql <join>; v0 = 0; v0 = 2; <join>: beql $v0,$zero`), then the same field loaded again into `$a0`; mine threads the returns past the join or keeps one load: an integer field, and a local pointer in the member
Sign: CLASS structural, score 35 to 38, arms of the state test laid out cold. With the field typed as a pointer it is `beql` to a cold arm.
Fix (.cpp): type the field `u32` and cast it to a pointer only in the getter used afterwards (`Block *getFree() const { return
(Block *)pool->free; }`, whose test has to stay a pointer's); in the state member copy the owner's pointer first, `Pool *p = pool; if (p->free
!= 0) { return 1; } ...`. Without `p` the field is loaded once (score 10). The null test on the pool is in the caller, through an inline
getter: inside the state member its zero jumps to the join (score 1). A field read again after a `jal` needs the call result in a local.
Example: src/SLES_539.74/func_00375850.cpp
Solved: func_00375850 (11th form, 2027-01-01, Opus sprint)

## Nested loop, a field read before the inner loop and the inner counter have `$s0`/`$s1` swapped (`lh $s1,0($s3); addiu $s0,$zero,1`, mine `lh $s0`/`$s1`): declare both locals in the inner block
Sign: CLASS reorder+register, score 6, same size. With the two locals declared at the top of the function, no order or type changes it,
nor does the permuter; moving only the field's local into the block does not either.
Fix: inside the outer loop's `if`, `s32 item = entry->item; s32 j; for (j = 1; ...)`, both declared there.
Example: src/SHOP/func_0045F580.c
Solved: func_0045F580 (2nd form of the sprint, 2027-01-01, Opus sprint)

## Locals live in `$a1`/`$a2` with the loop counter in `$a0`, then a `jal` that only sets `$a0`; mine numbers them `$a0`/`$a1`/`$a2`: the callee takes them as 2nd and 3rd arguments
Sign: score 9, same size, one register shift through the block. The other arm's call copies `daddu $a1,$a2,$zero` where mine has the
value in `$a1` already. Declaration order, an inline helper or no locals do not fix it.
Fix: read the callee's first instructions: if it uses `$a1`/`$a2` unset, add them to its prototype and pass the locals: `f(i, slot, count)`.
Example: src/CASINO/func_0046C390.cpp
Solved: func_0046C390 (6th form, 2027-01-01, Opus sprint)

## Count-down loop at `-O4,p`: `addiu $s0,$s0,-1; sll $v1,$s0,3; addu` each pass, mine keeps `i * 8` in an extra saved register (frame 0x10 bigger): index with `i - 1`, then decrement
Sign: the loop ends `bnez; nop; nop` (so `-O4,p`, see that entry), but with the flag `i--; p = &a[i];` is strength-reduced: score 49, 12 B
long, `$s3` used. Without the flag the loop is right and the last `nop` is missing. A pointer sum, direct indexing or a `u32` counter do not help.
Fix: `while (i != 0) { p = &a[i - 1]; i--; ... }`. `&a[--i]` matches too, but the lint reads `--i` as a double negation.
Example: src/SLES_539.74/func_00102A50.c
Solved: func_00102A50 (2027-01-01, Opus sprint)

## Two script string arguments kept across calls have `$s0`/`$s1` swapped (`lw $s0,0xC($a0)`, `lw $s1,4($a0)`), mine the other way: read both through an inline getter
Sign: CLASS reorder+register, score 8, same size; the first argument shares its register with a later call result. Swapping the two
declarations swaps the load order, not the registers.
Fix: `static inline char *ScriptArg_ToString(ScriptArg *arg) { return arg->value.s; }`, then `char *name = ScriptArg_ToString(&args[0]);`
and the same for `&args[1]`, in argument order.
Example: src/SLES_539.74/func_001B9F70.c
Solved: func_001B9F70 (6th form, 2027-01-01, Opus sprint)

## Two script integers never saved across a call have `$a3`/`$t0` swapped (`lw $t0,4($a0)` first, then `$a3`), mine `$a3` then `$t0`: a `u32` local for the first one
Sign: CLASS reorder+register, score 8, same size, leaf-style argument registers only. The declaration order, if/else in place of the
getter, and a local for the third argument change nothing.
Fix: `u32 motion = ScriptArg_ToInt(&args[0]);` with the getter still returning `s32` (the `$sN` version is func_001C86E0's entry).
Example: src/SLES_539.74/func_001C3BA0.c
Solved: func_001C3BA0 (5th form, 2027-01-01, Opus sprint)

## Type 0 body inline after `bnez`, ending `b <X+1>; v0 = 1`, then `beql type,1,<cold>; b <epi>; v0 = 0; X: v0 = 1; b <epi>; ld $ra`, the cold body ending `b <X>; nop`: a `switch` in the `else`, one shared `return 1`
Sign: CLASS structural, score 34 to 38, 16 to 32 B short, with `if / else if / else return 0`, or an early `return 1;` before the `switch`.
Fix: `if (type == 0) { A } else { switch (type) { case 1: B; break; default: return 0; } } return 1;`. A call result multiplied by a
float argument also needs its own local, or the argument is read before the call (`swc1 $f20` in the prologue).
Example: src/SLES_539.74/func_001C2AD0.c
Solved: func_001C2AD0 (3rd form, 2027-01-01, Opus sprint)

## Memberwise copy of a sub-struct, array source built in two steps (`addiu $v1,$s0,0x10; addiu $a2,$v1,0xC`), mine one `addiu $a2,$s0,0x1C`: a local pointer to the sub-struct
Sign: CLASS structural, 4 B short, with `*table = motion->table;` (C++ class with a constructor, see "A struct copy done member by member").
Fix: `Table *from = &motion->table; *table = *from;`. The scalars still load straight from `$s0`.
Example: src/SLES_539.74/func_001E9010.cpp
Solved: func_001E9010 (2nd form, 2027-01-02, Opus sprint)

## Inlined search loop, `sltu $v1,$zero,p; xori $v1,$v1,0x1; andi $v1,$v1,0xFF; bnez <next>; nop; beqz p,<next>`, `<next>: b <test>; i++` cold at the end: an inline `u8` test ending in `^ 1`, tested bare
Sign: CLASS structural. An inline `bool` compared with `false` has the `andi` but keeps the increment inline (`bnel` back edge, 16 B short);
`!IsEmpty(p)` with `return !(0 < p);` (`bool` or `u8`) has 4 B missing, the size of the `andi`.
Fix (.cpp): `static inline u8 IsEmpty(u32 name) { return (name != 0) ^ 1; }` and `if (!IsEmpty((u32)p) && p != NULL && f(p, name) == 0) { return entry; }`,
with `p` a local holding the field (reading `entry->name` again gives a second `lw`).
Example: src/SLES_539.74/func_001FA870.cpp
Solved: func_001FA870 (about 10th form, 2027-01-02, Opus sprint)

## Call result compared with a saved register, `beq $v0,$s3`, mine `beq $s3,$v0` (score 1): the call result in a local
Sign: CLASS reorder+register, score 1, the only differing word is the `beq`/`bne` after a `jal`. Swapping the operands in C
(`f(x) != value` or `value != f(x)`) changes nothing.
Fix: `result = f(x); if (result != value) { ... }`.
Example: src/SLES_539.74/func_00204040.c
Solved: func_00204040 (3rd form, 2027-01-02, Opus sprint)

## Local `char` array filled through its address (`addiu $v1,$sp,0x8C; sb $v0,0($v1); sb $v0,1($v1)`), mine `sb $v0,0x8C($sp)`: a cursor local
Sign: CLASS structural, 4 B short, the `addiu` of the array's address is at the top of the function.
Fix: `char *cursor = prefix;` declared before the other initialised locals, stores through `cursor[0]`, `cursor[1]`; pass `prefix` itself to the call.
Example: src/SLES_539.74/func_00237220.c
Solved: func_00237220 (2nd form, 2027-01-02, Opus sprint)

## Vptr of a stack object stored through its own address (`addiu $v1,$sp,0xF8; sw $v0,0($v1)`), mine `sw $v0,0xF8($sp)`: the vptr is set twice
Sign: CLASS structural, 4 B short, the stored value is a vtable. One store folds, directly or in an inline helper.
Fix: an inline base-constructor step sets `vtbl`, then the caller sets it again (same value: see the "addressed fields are set twice" entry).
Use it only where the class has a base; say in a comment when the base's vtable is not known.
Example: src/SLES_539.74/func_00230DE0.c
Solved: func_00230DE0 (3rd form, 2027-01-02, Opus sprint)

## Argument-count guard `bne n,K,<stub>` with the body inline and `stub: b <epi>; v0 = 0` laid out before the cold store arms, mine has the zero last (4 B short) or `beq +3; b <epi>` first: `!=` guard with the body in its `else`
Sign: CLASS structural, score 21, with `if (n == 4) { ...; return 1; } else { return 0; }`. A result local misses too,
and a `switch` on `n` gives the `beq +3` form (score 31).
Fix: `if (n != 4) { return 0; } else { ...; return 1; }`.
Example: src/SLES_539.74/func_002398F0.c
Solved: func_002398F0 (6th form, 2027-01-02, Opus sprint)

## Two search loops in the two arms of an `if`, the second loop's index and hoisted count in each other's register (`lb $a0; daddu $a2,$zero,$zero`, mine `$a2`/`$a0`): locals declared in each arm
Sign: CLASS reorder+register, score 5, same size, first loop right. One `i` and one `entry` shared by both loops keep the swap,
whatever their declaration order, with or without a `count` local.
Fix: declare `Entry *entry = table; s32 i = 0;` inside each arm, `while (i < Count()) { ...; i++; entry++; }` (`i++` first puts
the cursor's `addiu` in the back edge's delay slot).
Example: src/SLES_539.74/func_00253180.cpp
Solved: func_00253180 (3rd form, 2027-01-02, Opus sprint)

## `void` tail `beql p,$zero,<cold>; sh $zero,0(out)`, hot arm ending `b +2; sw`, then `sh $zero,2(out)` falling into `ld $ra`, mine has the last `sh` after a `b <ret>; ld $ra` and a `b` back: early `return;`, no `else`
Sign: CLASS structural, score 13, 4 B long, with `if (p) { f(p); *out = h; } else { out->a = 0; out->b = 0; }`.
Fix: `if (p) { f(p); *out = h; return; } out->a = 0; out->b = 0;`.
Example: src/SLES_539.74/func_0024F040.c
Solved: func_0024F040 (2nd form, 2027-01-02, Opus sprint)

## Failure arm last, `daddu $v0,$zero,$zero; b <back>; sw $zero` branching back to the hot path's `b <epi>; ld $ra`, the first guard's own `b <epi>; v0 = 0` before it, mine falls into `ld $ra` (8 B short): guards in the function, the work in an inline helper
Sign: CLASS structural, score 14, with everything in one function. The same guards nested as `if (active) { ... } else { return 0; }`
around the helper, or the second guard moved into it, give the backward branch but put the guard's zero last (4 B short).
Fix: `if (p->active == 0) { return 0; } if (id == NULL) { return 0; } return Start(p, id);`, where the `static inline s32`
helper does the calls and ends `if (f() == 0) { a = 0; b = 0; return 0; } return 1;`.
Example: src/SLES_539.74/func_00263500.c
Solved: func_00263500 (6th form, 2027-01-02, Opus sprint)

## `void` guard on a loaded field, `beqz v,+3; b <X>; nop`, the body ending `X: b <epi>; ld $ra` with its cold block after it, mine `bnez v,<epi>` and a later one-instruction `if` cold instead of `beql +1`: a `switch` with `case 0:` and an empty `default:`
Sign: CLASS structural, score 41, 4 B long, with an early `return;`, a positive `if`, or the body in an inline `void` helper. A bare
test, or a `return;` at the end of the body, gives the right size but not the guard (score 34).
Fix: `switch (model->state) { case 0: ...; break; default: break; }` around the whole body.
Example: src/SLES_539.74/func_0029F6B0.c
Solved: func_0029F6B0 (6th form, 2027-01-02, Opus sprint)

## Word of a stack struct filled by a call, `lw $v0,0x24($sp)`, then compared twice and returned, mine `addiu $v0,$sp,0x24; lw $v0,0($v0)`: read it into a local
Sign: CLASS structural, score 30, 4 B long, every later branch shifted by one word. The draft names the field (`out.item`)
in each test and in the `return`; the compiler then takes its address first.
Fix: `value = values[1];` right after the call, and use `value` in the tests and the `return`.
Example: src/SLES_539.74/func_002BFA60.c
Solved: func_002BFA60 (2nd form, 2027-01-02, Opus sprint)

## `beql x,K,J; daddiu $v1,$zero,N` chain on constants, join ending `jr $ra; sb`, mine ends `sb; jr $ra; nop` (4 B long): a `switch` in an inline `u8` helper
Sign: CLASS structural, score 3 (score 6 when the last test is also inverted to `bnel`), with the chain written as early
`return`s in the helper or as `else if` arms. The `switch` written in the function itself stores in every arm (276 B).
Fix: `static inline u8 Find(u32 key) { switch (key) { case A: return 1; ... default: return 12; } }`, the cases in the
reverse of the order the asm compares them. The `u8` return gives the `daddiu`.
Example: src/SLES_539.74/func_002F6570.c
Solved: func_002F6570 (7th form, 2027-01-02, Opus sprint)

## `void`, `beqz $v0,<else>; nop` then `jal g; daddu $a0,$sN` in the else arm, mine `beql $v0,$zero,<else>; daddu $a0,$sN` and `jal g; nop`: early returns around the one nested guard
Sign: CLASS structural, score 3, same size. `if (part != NULL && part->data != NULL)` around the body, `if`/`else` in either
order, a bare test, an inline helper for the else arm and an unprototyped callee all keep the `beql`.
Fix: `if (part == NULL) { return; }`, then `if (part->data != NULL) { ... }` around the rest, with `return;` at the end of the
first arm and `if (sprites == NULL) { return; }` before the last stores (changed together, not tried one by one).
Example: src/SLES_539.74/func_002D5FF0.c
Solved: func_002D5FF0 (7th form, 2027-01-02, Opus sprint)
