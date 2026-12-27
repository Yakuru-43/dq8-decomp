// range: 0x2786F0 0x278750
#include "common.h"

typedef struct {
    u8 unk0[8];
    s32 count;
    u8 unkC[0xA8];
    void *entries;
} Work; /* 0xB4: 16 bytes per entry */

void *func_0014EA80(s32 size);

s32 func_002786F0(Work *src, s32 arg1, Work *dst) {
    s32 count = src->count;
    void *entries = func_0014EA80(count * 16);

    dst->count = count;
    dst->entries = entries;
    if (entries != NULL || count <= 0) {
        return 1;
    }
    return 0;
}
