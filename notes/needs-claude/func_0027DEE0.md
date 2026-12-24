# func_0027DEE0: VU0 macro code, blocked by the inline-asm rule

## Sprint attempt 2026-12-24
Size: 48 B (40 + padding), SLES_539.74, `game_27D900.s`.
Does: squared distance between two 3D points, returned in `$f0` (func_0027DF10 without the `vsqrt`).
CLASS structural score=16 (13 words differ, 52 vs 40 bytes), `func_0027DEE0_best.c`.
Diff: orig `lqc2; lqc2; vsub.xyz; vmul.xyz; vaddy.x; vaddz.x; qmfc2.ni $a1; mtc1 $a1,$f0`;
mine is six `lwc1`, three `sub.s`, `mula.s/madda.s/madd.s`.
Tried: one plain C version, only to record the diff. No known C emits COP2 macro ops, and the lint
refuses `asm` blocks (same family as func_0027DFE0.md; possible route in func_0013BFF0.md).
