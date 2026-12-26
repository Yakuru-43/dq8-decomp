# func_0013DFF0: VU0 macro code, not C-expressible

## Sprint attempt 2026-12-24
Size: 80 B (17 instructions + 3 nops), SLES_539.74, `game_13D630.s`.
Does: 1 when `a0 >= a3` and `a2 >= a1` on x, y, z, read from the VU0 sticky sign flag
(`$vi16 & 0x80`). Same as func_0013DFA0 with other operand pairs.
CLASS structural score=38 (27 words differ, 112 vs 68 bytes), `func_0013DFF0_best.c`.
Diff: orig `lqc2 x4; ctc2 $zero,$vi16; vsub.xyz x2; vnop x5; cfc2 $v0,$vi16; andi 0x80; xor; sltiu`;
mine is a scalar loop of `sub.s` and compares.
Tried: one plain C version, only to record the diff. No known C reads the VU0 status
flag, and the lint refuses `asm` blocks.
