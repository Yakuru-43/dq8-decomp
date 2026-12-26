# func_0013DEA0: VU0 macro code, not C-expressible

## Sprint attempt 2026-12-23
Size: 32 B (5 instructions + 3 nops), SLES_539.74, `game_13D630.s`.
Does: per-component minimum, `out = min(a, b)` (a0 = out, a1 = a, a2 = b).
CLASS structural score=28 (16 words differ, 68 vs 20 bytes), `func_0013DEA0_best.c`.
Diff: orig `lqc2 $vf15,0($a1); lqc2 $vf16,0($a2); vmini.xyzw $vf18,$vf15,$vf16; jr $ra;
sqc2 $vf18,0($a0)`; mine is a 4-pass loop of `lwc1/lwc1/c.lt.s/swc1`.
Tried: one plain C version, only to record the diff. Earlier notes (func_0013B900,
func_0013BFF0) found no C that emits COP2 macro ops, and the lint refuses `asm` blocks.
Same family: func_0013DEF0 (max), func_0013DDF0, func_0013DE80.
