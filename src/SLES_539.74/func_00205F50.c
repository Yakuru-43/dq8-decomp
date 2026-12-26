// range: 0x205F50 0x205FB0
#include "common.h"

typedef struct Party {
    char pad0[0x18];
    s16 order[4];
} Party;

void func_00205B50(Party *);

s32 func_00205F50(Party *party, s32 *ids) {
    s32 i;

    for (i = 0; i < 4; i++) {
        s32 id = ids[i];

        if (id < 0) {
            break;
        }
        party->order[i] = id;
    }
    func_00205B50(party);
    return 1;
}
