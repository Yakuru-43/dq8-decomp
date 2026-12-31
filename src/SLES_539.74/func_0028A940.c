// range: 0x28A940 0x28A9D0
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    u8 pad0[0xEC];
    s32 count;   /* 0xEC */
    s32 *values; /* 0xF0 */
} Work;

extern Work *D_003E0E10;
extern void *D_003E0E14;
extern s32 D_003E0E3C;

s32 func_001667C0(ScriptArg *arg);
s32 *func_0014E130(void *heap, s32 blocks);

/* Number of 16-byte blocks that hold `size` bytes. */
static inline s32 BlockCount(u32 size) {
    if (size & 0xF) {
        return (size >> 4) + 1;
    }
    return size >> 4;
}

/* Script command: allocates and clears a table of as many values as the argument says. */
s32 func_0028A940(ScriptArg *args) {
    s32 count = func_001667C0(args);
    void *heap = D_003E0E14;
    Work *work = D_003E0E10;
    s32 i;

    work->count = count;
    work->values = func_0014E130(heap, BlockCount(work->count * sizeof(s32)));
    for (i = 0; i < work->count; i++) {
        work->values[i] = 0;
    }
    D_003E0E3C = 0;
    return 1;
}
