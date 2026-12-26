# func_0038ACE0 (SLES_539.74, 0x0038ACE0, 96 B)

## Sprint attempt 2026-12-26
Sony `libscf` sceScfGetLanguage (notes/sdk_functions.tsv): on a TOOL returns the byte D_003BE75C, else the language
bits of the `GetOsdConfigParam` word (bit 4 when the version, bits 13-15, is 0; bits 16-20 otherwise).
Best: `CLASS structural score=22 (21 words differ, 100 vs 96 bytes)`
Diff: the original has the local at `0($sp)` and `$ra` at `0x10($sp)`, mwccps2 the reverse (`$ra` at 0, local at 0x1C);
`beqz` with the `lui` in its slot and `daddu $a0,$sp` in the `jal` slot, mwccps2 `beql; addiu $a0,$sp,0x1C` and a `nop`.
Tried: a bit-field struct local (`lbu; dsll32; dsrl32`, score 24), a `u32` local with shifts (right `lw; srl; andi`).
Same signs as func_0038AD60 and func_0038ACA0: probably SDK code built with ee-gcc (inferred, not tested).
