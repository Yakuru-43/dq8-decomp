# func_0046CCD0 (MENU 0x0046CCD0, 64 B)
Returns 1 when func_1AF6F0() is non-zero and func_19A250() is zero, else 0.

## Sprint attempt 2026-12-24
Best: `CLASS structural score=5 (5 words differ, 64 vs 64 bytes)`, func_0046CCD0_best.cpp.
Diff: orig `beqz a,L; jal; bnez b,L; nop; b end; li v0,1; L: move v0,0` (one shared zero block, last);
mine `bnez a,+3; b end; move v0,0; jal; beql b,end; li v0,1; move v0,0` (own zero stub after the 1st test).
Tried (28 variants): `&&`, `||` and nested ifs (all score 7), ternary and `return a && !b` (fold to
sltu/xor), result local, if/else both ways, switch on the 2nd or both calls, bool/void * callees,
inline helpers (s32, bool), C and C++.
The first branch came out as `beqz` with the zero block last in two cases, both too long: an inline
helper with an s8 func_19A250 (76 B), and a result local at `-O4,p` (68 B, epilogue `ld` in the `b` slot).
Untried: the permuter; a dead test in the return-1 arm (idioms.md, func_001AC0F0).
