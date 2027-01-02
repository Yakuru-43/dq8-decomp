// range: 0x1F5CD0 0x1F5D90
#include "common.h"

typedef struct Object {
    u8 unk0[0x32];
    s16 active;
} Object;

typedef struct Owner {
    u8 unk0[0x51C];
    s32 count;
    Object **objects;
} Owner;

s32 func_001F8810(Object *obj);

/* Collect up to `max` active objects of the owner's third list into `out`. */
s32 func_001F5CD0(Owner *owner, Object **out, s32 max) {
    Object **objects = owner->objects;
    s32 count = owner->count;
    s32 found = 0;
    s32 i;

    for (i = 0; i < count; i++) {
        Object *obj;

        if (found >= max) {
            break;
        }
        obj = objects[i];
        if (obj != NULL && obj->active != 0 && func_001F8810(obj) != 0) {
            *out = obj;
            found++;
            out++;
        }
    }
    return found;
}
