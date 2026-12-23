// range: 0x470CC0 0x470CE0
#include "common.h"

typedef struct {
    u8 pad0[0x18];
    /* 0x18 */ u32 flags;
} Obj;

u8 func_00470CC0(Obj *obj) {
    return !(0 < (obj->flags & 4));
}
