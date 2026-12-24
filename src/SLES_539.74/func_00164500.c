// range: 0x164500 0x164550
#include "common.h"

typedef struct {
    s32 unk0;
    u32 bits;                       /* 0x4 */
} FlagSet;

typedef struct {
    u8 pad0[0xD0];
    FlagSet flags;                  /* 0xD0 */
} Work;

/* 1 when any bit of the mask is set in the work's flags. */
s32 func_00164500(Work *work, s32 mask) {
    FlagSet *flags = &work->flags;
    s32 i = 0;
    u32 bit = 1;

    while (i < 0x20) {
        if ((mask & bit) != 0 && (flags->bits & bit) != 0) {
            return 1;
        }
        i++;
        bit <<= 1;
    }
    return 0;
}
