// range: 0x205B50 0x205C00
#include "common.h"

typedef struct Party {
    char pad0[0x18];
    s16 order[4];
} Party;

/* Resets the party order if an entry is out of range or appears twice. */
void func_00205B50(Party *party) {
    s32 invalid;
    s32 i;
    s32 j;

    invalid = 0;
    for (i = 0; i < 4; i++) {
        if (party->order[i] < 0 || party->order[i] >= 4) {
            invalid = 1;
        }
        for (j = i + 1; j < 4; j++) {
            if (party->order[j] == party->order[i]) {
                invalid = 1;
            }
        }
        if (invalid) {
            break;
        }
    }
    if (invalid) {
        party->order[0] = 0;
        party->order[1] = 1;
        party->order[2] = 2;
        party->order[3] = 3;
    }
}
