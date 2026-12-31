# func_001DE4B0 (SLES_539.74, 0x94 B + padding)
## Sprint attempt 2026-12-30
Passes the vector {0, 10, D_003DF8D0 * f(angle) * g(angle)} to an object, then advances and wraps the angle D_003E0740.
Best: `CLASS reorder+register score=5 (5 words differ, 148 vs 148 bytes)`, C in `func_001DE4B0_best.c`.
Diff: the last store, `swc1 $f0,%gp_rel(D_003E0740)`, comes after the four epilogue restores (just before `jr $ra`);
mine puts it before `ld $ra`. Everything else is identical. No other game function in SLES has this store/restore order (only SDK code).
Same score 5: returning the angle (4 forms), the result in `step`, inline setters, `+ 0.0f`, `* 1.0f`, the global as
struct/union/array/defined here/static, Vec4 or aligned vector, `.cpp` (exceptions on/off), -O4, -O4,p, -O3,s, nopeephole, builds b119/b145.
Worse: a final dead compare (152 B, score 9), a one-float struct or union local (152 B, score 9), conditional store (score 14).
Not run: the permuter (`tools/permute.py`: m2c can't draft it, base.c has to be written by hand).
Beware: with several functions in one file try_match.py seems to compare the wrong one's code; use one function and `-DV=n`.
