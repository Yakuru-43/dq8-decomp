# func_0027DFB0: VU0 macro code, blocked by the inline-asm rule

## Sprint attempt 2026-12-24
Size: 48 B (40 + padding), SLES_539.74, `game_27D900.s`.
Does: bounds of three vectors, `max = max(a, b, c)`, `min = min(a, b, c)` per lane
(a0 = max, a1 = min, a2/a3/t0 = a/b/c).
CLASS structural score=56 (33 words differ, 132 vs 40 bytes), `func_0027DFB0_best.c`.
Diff: orig three `lqc2`, `vmax; vmax; vmini; vmini`, `sqc2; jr $ra; sqc2`;
mine is a 4-pass loop of `lwc1/c.lt.s/bc1fl/mov.s/swc1`.
Tried: one plain C version, only to record the diff. No known C emits COP2 macro ops, and the lint
refuses `asm` blocks (same family as func_0027DFE0.md; possible route in func_0013BFF0.md).
