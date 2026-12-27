# needs-claude: func_0025BDA0

## Sprint attempt 2026-12-27
- Size 112 (0x0025BDA0..0x0025BE10), SLES_539.74.
- What: interrupt handler; polls/signals sema `D_003DFEA0` under the busy flag `D_003E0C5C`, bumps
  `D_003E0C60`, then `sync; ei; return 0;`.
- Best: `CLASS structural score=21 (19 words differ, 96 vs 104 bytes)`, `func_0025BDA0_best.c`.
- Remaining diff: `sync; ei` before `return 0` are missing. Without them the `D_003E0C60` store also
  moves into the `b` delay slot, and the rest shifts by 8 bytes; block layout is the original's.
- Tried: one draft. Same blocker as func_0015F530, func_0015F7E0 and func_0019FE70: no known C
  construct emits `sync`/`ei`, and the lint refuses inline asm. The asm version was not compiled here.
- Needs the user's decision: a lint exemption for the `sync; ei` pair, or treat it as handwritten.
