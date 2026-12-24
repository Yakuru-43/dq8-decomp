// range: 0x181CA0 0x181CE0
#include "common.h"

typedef struct {
    u8 pad0[0x60];
    s16 unk_60;
    s16 unk_62;
    s16 unk_64;
    s16 unk_66;
} Object;

s32 func_00181CA0(Object *obj, s32 kind) {
    if (kind == 0) {
        return obj->unk_60;
    }
    if (kind == 1) {
        return obj->unk_62;
    }
    if (kind == 2) {
        return obj->unk_64;
    }
    if (kind == 3) {
        return obj->unk_66;
    }
    return 0;
}
