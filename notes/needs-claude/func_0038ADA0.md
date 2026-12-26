# func_0038ADA0 (SLES_539.74, 0x0038ADA0, 60 B + padding)

## Sprint attempt 2026-12-24
Sony `libscf` sceScfGetSpdif (notes/sdk_functions.tsv): on a TOOL returns the byte D_003BE75D, else
bit 0 of the word filled by `GetOsdConfigParam`. Twin of func_0038AD60.
Best: `CLASS structural score=14 (13 words differ, 64 vs 60 bytes)`
Diff: same as func_0038AD60: local at `0($sp)` and `$ra` at `0x10($sp)` in the original, the other way
round in mwccps2; `beqz` + `lui` in the original, `beql` + `addiu $a0,$sp,0x1C` in mwccps2.
Tried: a bit-field struct local (`lbu` instead of `lw`), a `u32` local with `& 1` (right `lw; andi`).
Probably SDK code built with ee-gcc (inferred from the frame layout, not tested).
