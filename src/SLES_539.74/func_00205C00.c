// range: 0x205C00 0x205CA0
#include "common.h"

typedef struct Party {
    char pad0[0x18];
    s16 order[4];
} Party;

s32 func_00206080(Party *, s32);

/* Returns the id of the nth party member that is present, or -1. */
s32 func_00205C00(Party *party, s32 position) {
    s32 count;
    s32 i;

    count = 0;
    for (i = 0; i < 4; i++) {
        s16 *slot = &party->order[i];
        if (*slot != 0 && func_00206080(party, *slot) != 0) {
            if (count == position) {
                return *slot;
            }
            count++;
        }
    }
    return -1;
}
