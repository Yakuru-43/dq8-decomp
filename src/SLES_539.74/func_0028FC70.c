// range: 0x28FC70 0x28FCA0
#include "common.h"

typedef struct Obj {
    u8 pad0[0x4EC];
    u8 state;
} Obj;

static inline s32 IsActiveState(s32 state) {
    if (state == 2) {
        return 1;
    }
    if (state == 3) {
        return 1;
    }
    return state == 6;
}

s32 func_0028FC70(Obj *obj) {
    return IsActiveState(obj->state);
}
