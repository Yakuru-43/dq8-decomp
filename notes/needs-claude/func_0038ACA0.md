# func_0038ACA0 (SLES_539.74, 0x0038ACA0, 64 B)

## Sprint attempt 2026-12-24
Sony `libscf` IsT10K (notes/sdk_functions.tsv): reads the ROM name if it is empty, returns `name[4] == 'T'`.
Best: `CLASS structural score=23 (19 words differ, 80 vs 64 bytes)`
Diff: the original saves `$s0` with `sd`/`ld` and keeps the call inline (`bnez` over it); mwccps2 saves
it with `sq`/`lq`, puts the call out of line, and does not share the `lui` between the `lb` and the `addiu`.
Tried: one form only, a `char *name` local with `if (name[0] == 0) f();`.
Probably SDK code built with ee-gcc, like func_0038AD40 (inferred from the 64-bit `$s0` save, not
tested). Suggest treating it as SDK, not worth more attempts with mwccps2.
