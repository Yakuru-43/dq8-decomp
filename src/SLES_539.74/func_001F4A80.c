// range: 0x1F4A80 0x1F4AB0
#include "common.h"

typedef struct {
    u8 pad0[0x32];
    s16 unk32;
    u8 pad34[0x8];
    u8 unk3C[0x2C];
} Object;

s32 func_001EA6E0(void *);

s32 func_001F4A80(Object *obj) {
    return obj->unk32 != 0 ? func_001EA6E0(obj->unk3C) : 0;
}
