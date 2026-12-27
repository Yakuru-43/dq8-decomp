# func_0013CCB0: C with a VU0 identity-matrix block, not C-expressible

## Sprint attempt 2026-12-26
Size: 112 B (26 instructions + 2 nops), SLES_539.74, `game_13C500.s`.
Does: writes a rotation matrix around Z to a0 (angle in $f12; func_00129BC0 = cosf, func_00129E60 = sinf).
CLASS structural score=35 (30 words differ, 124 vs 104 bytes), `func_0013CCB0_best.c`.
Diff: orig builds the identity with `vmr32.xyzw` x3 from $vf0 and `sqc2` x4; mine copies it with
`lui/lq/sq` x4. The rest (frame, both calls, the four `swc1`) is the same code, only shifted.
Tried: one C version; its `D_identity` is a made-up extern standing in for the VU0 block, not a
game symbol. No known C emits COP2 macro ops, and the lint refuses `asm` blocks.
If VU0 inline helpers are ever allowed (see func_0013BFF0.md), one identity helper should do
this function and its twins func_0013CD20 (Y) and func_0013CD90 (X); not tested.
