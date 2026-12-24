# func_0013DDB0: VU0 macro code, not C-expressible

## Sprint attempt 2026-12-24
Size: 64 B (13 instructions + 3 nops), SLES_539.74, `game_13D630.s`.
Does: grows the bounding box at a0 (max at 0, min at 0x10) to contain the box at a1.
CLASS structural score=66 (39 words differ, 160 vs 52 bytes), `func_0013DDB0_best.c`.
Diff: orig `lqc2` x4, `vmax.xyzw`/`vmini.xyzw` x3 each, `sqc2` x2;
mine is a scalar loop over the 4 components.
Tried: one plain C version, only to record the diff. No known C emits COP2 macro
ops, and the lint refuses `asm` blocks. Same family: func_0013DE10, func_0013DDF0, func_0013DE50.
