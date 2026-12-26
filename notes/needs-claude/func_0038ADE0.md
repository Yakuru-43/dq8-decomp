# func_0038ADE0 (SLES_539.74, 0x0038ADE0, 76 B + padding)

## Sprint attempt 2026-12-24
Sony `libscf` sceScfGetTimeZone (notes/sdk_functions.tsv): on a TOOL returns the s16 D_003BE758, else
bits 21-31 (signed) of the word filled by `GetOsdConfigParam`, or 540 when its bits 13-15 are 0.
Best: `CLASS structural score=20 (18 words differ, 84 vs 76 bytes)`
Diff: the original has the local at `0($sp)` and `$ra` at `0x10($sp)`, mwccps2 has `$ra` at 0 and the local
at 0x1C; the original has `beqz` + `lui` slot and a `movz` select, mwccps2 `beql` twice and no `movz`.
Tried: a bit-field struct local (score 24, `lbu`/`lh` loads), an `s32` local with shifts and the select in a local.
Probably SDK code built with ee-gcc, like func_0038AD60 and func_0038ADA0 (inferred from the frame layout, not tested).
