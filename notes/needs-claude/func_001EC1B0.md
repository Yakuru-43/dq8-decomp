# func_001EC1B0: one VU0 store (`sqc2 $vf0`) in a loop, not C-expressible

## Sprint attempt 2026-12-30
Size: 144 B, SLES_539.74, `game_1EC1B0.s`.
Does: resets a work struct: 8 vectors to (0, 0, 0, 1), 4 slots to 0, 4 entries to {-1, 0}.
CLASS structural score=35 (34 words differ, 140 vs 144 bytes), `func_001EC1B0_best.c`.
Diff: orig enters the first loop with `b <test>` and has `sqc2 $vf0, 0x10($v1); addiu $a1`, mine has no
entry `b` and `addiu $a1; sq $zero, 0x10($v1)`. The two later loops are the same code, 4 bytes early.
Tried: two plain C versions; `value` stored before `id` gives the original's order in the last loop.
No known C emits `sqc2 $vf0` (func_0014AB20, func_0013C240), and the lint refuses `asm`.
The missing entry `b` was not worked on.
