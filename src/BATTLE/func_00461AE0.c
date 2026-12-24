// range: 0x461AE0 0x461B20
#include "common.h"

typedef struct {
    s8 active;
    u8 pad1[3];
    s32 unk4;
    u8 pad8[0x28];
} Unk4852A0;

extern Unk4852A0 D_004852A0[4];

/* Free every slot. */
void func_00461AE0(void) {
    Unk4852A0 *slot = D_004852A0;
    s32 i;

    for (i = 0; i < 4; i++, slot++) {
        slot->active = 0;
        slot->unk4 = -1;
    }
}
