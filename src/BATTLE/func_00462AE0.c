// range: 0x00462AE0 0x00462B30
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad00[0x10];
    /* 0x10 */ s8 state : 4;
    /* 0x10 */ s8 flags : 4;
    /* 0x11 */ u8 pad11[3];
    /* 0x14 */ s8 field_14;
    /* 0x15 */ u8 pad15[3];
    /* 0x18 */ s16 field_18;
    /* 0x1A */ u8 pad1A[0x26];
} Unk3E1B50; /* 0x40 */

extern Unk3E1B50 *D_003E1B50;

void func_00462AE0(void) {
    Unk3E1B50 *entry = D_003E1B50;
    s32 i;

    if (entry == NULL) {
        return;
    }
    for (i = 0; i < 24; i++, entry++) {
        entry->state = 0;
        entry->field_18 = -1;
        entry->field_14 = 0;
    }
}
