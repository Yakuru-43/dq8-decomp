// range: 0x2575D0 0x257620
#include "common.h"

typedef struct Slot {
    u8 pad0[0x10];
    s16 unk10; /* 0x10 */
    s32 unk14; /* 0x14 */
    s16 unk18; /* 0x18 */
    s32 unk1C; /* 0x1C */
} Slot; /* 0x20 */

extern Slot *D_003E0BD0;
extern u16 D_003E0BD4;
extern s8 D_003E0BDC;
extern s8 D_003E0BE0;

void func_002575D0(void) {
    Slot *slot = D_003E0BD0;
    s32 i;

    if (slot != 0) {
        for (i = 0; i < D_003E0BD4; i++) {
            slot->unk10 = 0;
            slot->unk14 = 0;
            slot->unk1C = 0;
            slot->unk18 = 0;
            slot++;
        }
    }
    D_003E0BDC = 0;
    D_003E0BE0 = -1;
}
