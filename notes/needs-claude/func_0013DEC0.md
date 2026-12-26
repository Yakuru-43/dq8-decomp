# func_0013DEC0: VU0 macro code, not C-expressible

## Sprint attempt 2026-12-23
Size: 48 B (9 instructions + 3 nops of padding), SLES_539.74, `game_13D630.s`.
Does: component-wise maximum of four vectors, `*out = max(a, b, c, d)`.
CLASS structural score=45 (27 words differ, 108 vs 36 bytes), `func_0013DEC0_best.c`.
Diff: orig `lqc2` x4, `vmax.xyzw` x3, `sqc2` in the `jr` slot;
mine is a scalar loop over the 4 components.
Tried: one plain C version, to record the diff. Same family as func_0013D3E0: no known C
emits COP2 macro ops, and the project rules leave no room for `asm` blocks.
