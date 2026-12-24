// range: 0x181BA0 0x181BE0
// flags: -flag divbyzerocheck
#include "common.h"

typedef struct {
    u8 pad0[0x2DA];
    s16 unk_2DA;
} Object;

s32 func_00181BA0(Object *obj) {
    s16 value = obj->unk_2DA;

    if (value < 0) {
        value = -value;
    }
    return value / 100;
}
