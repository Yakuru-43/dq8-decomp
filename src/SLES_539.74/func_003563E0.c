// range: 0x3563E0 0x356430
#include "common.h"

typedef struct {
    union {
        s32 i;
        f32 f;
    } v;
    s8 type;
} Value;

s32 func_003563E0(Value *value, f32 other) {
    s8 type = value->type;
    f32 current;

    if (type == 1) {
        current = value->v.f;
    } else if (type == 0) {
        current = (f32)value->v.i;
    } else {
        current = 0.0f;
    }

    if (other != current) {
        return 1;
    }
    return 0;
}
