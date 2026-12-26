# func_0013DDF0: VU0 macro code, not C-expressible

## Sprint attempt 2026-12-23
Size: 32 B (8 instructions), SLES_539.74, `game_13D630.s`.
Does: grows a bounding box to contain a point: `*a0 = max(*a0, *a2)`, `*a1 = min(*a1, *a2)`.
CLASS structural score=38 (22 words differ, 96 vs 32 bytes), `func_0013DDF0_best.c`.
Diff: orig `lqc2 $vf15/$vf16/$vf17` from a0/a1/a2, `vmax.xyzw $vf15,$vf15,$vf17`,
`vmini.xyzw $vf16,$vf16,$vf17`, two `sqc2`; mine is a 4-pass loop of `lwc1/c.le.s/c.lt.s/swc1`.
Tried: one plain C version, only to record the diff. Earlier notes (func_0013B900,
func_0013BFF0) found no C that emits COP2 macro ops, and the lint refuses `asm` blocks.
Same family: func_0013DE80 (box of two points), func_0013DEA0 (min), func_0013DEF0 (max).
