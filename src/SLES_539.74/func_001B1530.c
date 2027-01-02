// range: 0x1B1530 0x1B15F0
#include "common.h"

typedef struct {
    /* 0x0 */ s16 id;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
} Entry;

typedef struct {
    /* 0x0 */ Entry *entries;
    /* 0x4 */ s32 count;
} Result;

extern Result *D_003E068C;
extern s32 D_003E0690;

extern s32 func_001667C0(void *arg);
extern void *func_0014EA80(u32 size, s32 heap); /* operator new[] */

/* Script command: allocate the result's entries (count in the argument) and clear them. */
s32 func_001B1530(void *arg) {
    s32 i;
    s32 count;
    Entry *entries;
    Result *result;

    if (D_003E068C == NULL || D_003E0690 == 0) {
        return 0;
    }
    count = func_001667C0(arg);
    entries = func_0014EA80(count * sizeof(Entry), D_003E0690);
    result = D_003E068C;
    result->entries = entries;
    result->count = count;
    for (i = 0; i < result->count; i++) {
        result->entries[i].id = -1;
        result->entries[i].unk4 = 0;
        result->entries[i].unk8 = 0;
    }
    return 1;
}
