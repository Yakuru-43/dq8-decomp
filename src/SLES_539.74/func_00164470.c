// range: 0x164470 0x164500
#include "common.h"

typedef struct {
    u32 pending;
    u32 bits;                       /* 0x4 */
    s32 timer[32];                  /* 0x8 */
    s32 first[32];                  /* 0x88 */
    s32 second[32];                 /* 0x108 */
} FlagSet;

typedef struct {
    u8 pad0[0xD0];
    FlagSet flags;                  /* 0xD0 */
} Work;

/* Marks every bit of the mask as pending and restarts its timer, both durations at least 2. */
void func_00164470(Work *work, s32 mask, s32 first, s32 second) {
    FlagSet *flags;
    s32 i;
    u32 bit = 1;

    if (second < 2) {
        second = 2;
    }
    if (first < 2) {
        first = 2;
    }
    flags = &work->flags;
    for (i = 0; i < 32; i++) {
        if ((mask & bit) != 0) {
            flags->pending |= bit;
            flags->bits &= ~bit;
            flags->timer[i] = 0;
            flags->first[i] = first;
            flags->second[i] = second;
        }
        bit <<= 1;
    }
}
