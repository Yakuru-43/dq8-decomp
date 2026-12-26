// range: 0x465D70 0x465DD0
#include "common.h"

typedef struct {
    u8 pad0[0x3900];
    s32 ids[24];
} Unk465CF0;

/* Put this id in the first free slot; returns 1 when it is already there. */
s32 func_00465D70(Unk465CF0 *obj, s32 id) {
    s32 i;
    s32 j;

    for (i = 0; i < 24; i++) {
        if (obj->ids[i] == id) {
            return 1;
        }
    }
    for (j = 0; j < 24; j++) {
        if (obj->ids[j] < 0) {
            obj->ids[j] = id;
            break;
        }
    }
    return 0;
}
