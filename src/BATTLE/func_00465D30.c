// range: 0x465D30 0x465D70
#include "common.h"

typedef struct {
    u8 pad0[0x3900];
    s32 ids[24];
} Unk465CF0;

s32 func_00465CF0(Unk465CF0 *obj, s32 id);

/* Free the slot holding this id. */
void func_00465D30(Unk465CF0 *obj, s32 id) {
    s32 index = func_00465CF0(obj, id);

    if (index < 0) {
        return;
    }
    obj->ids[index] = -1;
}
