// range: 0x461510 0x461550
#include "common.h"

typedef struct {
    s8 active;
    u8 pad1[3];
    s32 unk4;
    u8 pad8[0x28];
} Unk4852A0;

extern Unk4852A0 D_004852A0[4];

/* 1 when no slot is active. */
s32 func_00461510(void) {
    Unk4852A0 *slot = D_004852A0;
    s32 i;

    for (i = 0; i < 4; i++, slot++) {
        if (slot->active == 1) {
            return 0;
        }
    }
    return 1;
}
