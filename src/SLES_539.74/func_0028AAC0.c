// range: 0x28AAC0 0x28AB80
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    u8 pad0[0x20];
    s32 id; /* 0x20, -1 when free */
    u8 pad24[0xC];
} Record;

typedef struct {
    u8 pad0[0xD4];
    s32 clearCount; /* 0xD4 */
    u8 padD8[0xC];
    s32 count;       /* 0xE4 */
    Record *records; /* 0xE8 */
} Work;

extern Work *D_003E0E10;
extern void *D_003E0E14;

s32 func_001667C0(ScriptArg *arg);
Record *func_0014E130(void *heap, s32 blocks);
void *func_00131188(void *dst, s32 value, u32 size);

/* Number of 16-byte blocks that hold `size` bytes. */
static inline s32 BlockCount(u32 size) {
    if (size & 0xF) {
        return (size >> 4) + 1;
    }
    return size >> 4;
}

/* Script command: allocates a table of as many records as the argument says, and clears it. */
s32 func_0028AAC0(ScriptArg *args) {
    s32 count = func_001667C0(args);
    void *heap = D_003E0E14;
    Work *work = D_003E0E10;
    s32 i;

    work->count = count;
    work->records = func_0014E130(heap, BlockCount(work->count * sizeof(Record)));
    for (i = 0; i < work->clearCount; i++) {
        func_00131188(&work->records[i], 0, sizeof(Record));
        work->records[i].id = -1;
    }
    return 1;
}
