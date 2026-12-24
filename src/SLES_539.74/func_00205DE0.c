// range: 0x205DE0 0x205E30
#include "common.h"

typedef struct Party {
    char pad0[0x18];
    s16 order[4];
} Party;

s32 func_00205DE0(Party *party, s32 id) {
    s32 i;
    s16 first;

    for (i = 0; i < 4; i++) {
        s16 *slot = &party->order[i];
        if (*slot == id) {
            first = party->order[0];
            party->order[0] = *slot;
            *slot = first;
            break;
        }
    }
    return 1;
}
