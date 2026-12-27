// range: 0x358340 0x3583B0
#include "common.h"

typedef struct {
    u8 pad0[4];
    s16 count;
    u8 pad6[8];
    s16 unkE;
    s16 unk10;
    u8 pad12[4];
    s8 unk16_0 : 3;
    s8 unk16_3 : 1;
    s8 unk16_4 : 4;
    u8 pad17[0xD];
} Entry; /* 0x24 */

s32 func_00358340(Entry *entry, s32 arg1, s32 arg2) {
    s32 i;

    for (i = 0; i < 99; i++, entry++) {
        if (entry->count <= 0) {
            break;
        }
        if (entry->unk16_3 && entry->unkE == arg1 && entry->unk10 == arg2) {
            return 0;
        }
    }
    return 1;
}
