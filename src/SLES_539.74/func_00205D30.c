// range: 0x205D30 0x205DE0
#include "common.h"

typedef struct Party {
    char pad0[0x18];
    s16 order[4];
} Party;

s32 func_00206080(Party *, s32);

/* Id of the nth present party member, or -1; a position out of range is returned as is. */
s32 func_00205D30(Party *party, s32 position) {
    s32 count;
    s32 i;

    if (position < 0 || position >= 4) {
        return position;
    }
    count = 0;
    for (i = 0; i < 4; i++) {
        s16 *slot = &party->order[i];
        if (func_00206080(party, *slot) != 0) {
            if (count == position) {
                return *slot;
            }
            count++;
        }
    }
    return -1;
}
