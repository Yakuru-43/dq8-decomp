# func_0045ECC0 (TITLE, SHOP, MENU, CASINO, BATTLE, 0x0045ECC0, 64 B)

## Sprint attempt 2026-12-24
One note for all five overlays: the region is identical in each. It is not a function.
The 64 bytes at the start of every overlay's text are 16 zero words (`nop`), with no `jr $ra`; the first
real function is func_0045ED00. splat made a label because it is the first address of the segment
(it gives it a size of 4). Only the zero words were looked at, not what the linker put them there for.
Best: none, nothing was compiled: a C function always emits at least `jr $ra; nop`, so no C gives
these bytes, and an `asm` block of `nop`s would be fake. No `_best.c` for the same reason.
Suggest: drop these five rows from the queue, and leave the region as asm/padding in the configs.
