// range: 0x465CF0 0x465D30
#include "common.h"

typedef struct {
    u8 pad0[0x3900];
    s32 ids[24];
} Unk465CF0;

/* Index of the slot holding this id, or -1. */
s32 func_00465CF0(Unk465CF0 *obj, s32 id) {
    s32 i;

    if (id < 0) {
        return -1;
    }
    for (i = 0; i < 24; i++) {
        if (id == obj->ids[i]) {
            return i;
        }
    }
    return -1;
}
