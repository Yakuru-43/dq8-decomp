// range: 0x462AA0 0x462AE0
#include "common.h"

typedef struct {
    u8 pad0[0x18];
    s16 unk18;
    u8 pad1A[0x26];
} Unk3E1B50;

extern Unk3E1B50 *D_003E1B50;

/* How many of the 24 entries have this value at 0x18. */
s32 func_00462AA0(s32 value) {
    Unk3E1B50 *entry = D_003E1B50;
    s32 count;
    s32 i;

    if (entry == NULL) {
        return 0;
    }
    count = 0;
    for (i = 0; i < 24; i++, entry++) {
        if (entry->unk18 == value) {
            count++;
        }
    }
    return count;
}
