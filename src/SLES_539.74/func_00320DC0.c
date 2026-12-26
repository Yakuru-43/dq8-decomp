// range: 0x320DC0 0x320E00
#include "common.h"

typedef struct {
    u8 pad0[0x28];
    s32 type;                  /* 0x28: 0 = int, 1 = float */
    union {
        s32 i;
        f32 f;
    } value;                   /* 0x2C */
} Param;

f32 func_00320DC0(Param *param) {
    return param->type != 0 ? (param->type == 1 ? param->value.f : 0.0f) : (f32)param->value.i;
}
