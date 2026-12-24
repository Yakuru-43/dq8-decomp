# func_0027DEB0: VU0 macro code, not C-expressible

## Sprint attempt 2026-12-23
Size: 48 B (36 + padding), SLES_539.74.
Does: squared distance in the XZ plane between two vectors, returned in `$f0`.
CLASS structural score=8 (8 words differ, 36 vs 36 bytes), `func_0027DEB0_best.c`.
Diff: orig `lqc2; lqc2; vsub.xz; vmul.xz; vaddz.x; qmfc2.ni $a1; mtc1 $a1,$f0`;
mine is four `lwc1`, two `sub.s`, `mula.s`/`madd.s`.
Tried: one plain C version, only to record the diff. No known C emits COP2 macro ops and the lint
refuses `asm` blocks (see func_0027DFE0.md, same family).
