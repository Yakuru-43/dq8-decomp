# func_0036BCB0 (SLES_539.74, 0x0036BCB0, 128 B)
## Sprint attempt 2026-12-29
Finds the entry of the command table D_003AE790 (id, length, name, handler) whose name starts the text.
Saved `func_0036BCB0_best.cpp`: try_match `MATCH (116 bytes)`, **not committed as a match**: it declares
func_00134598 as taking a `struct Name` by value, but that is libc `strncmp` (notes/sdk_functions.tsv).
Best with the real prototype: `CLASS structural score=16 (15 words differ, 112 vs 116 bytes)`.
Diff: the original tests `name` in `$v0` and loads it again into `$a1` before the call;
mine loads it once into `$a1` (4 B short, and the two `lb` of the compare swap).
Tried with the real prototype, all still one load: plain for/while, `first` and `name` locals, `const char *`,
`u32` name, `char *name[1]`, inline getters (value, reference, first char), inline Compare member,
`operator char *`. Array index: score 50. Inline StartsWith(name by reference): score 17.
Inline helper taking `Name` by value: right first load, but copies through the stack (lwc1/swc1, 124 B).
Union { char *text; s32 end; } with `end` in the guard: separates guard and compare loads, not the call's.
Not tried: the permuter (`cpp` is missing on this machine), other compiler flags.
