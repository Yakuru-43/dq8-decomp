// range: 0x3564C0 0x356500
#include "common.h"

typedef struct {
    /* 0x0 */ union { s32 i; f32 f; } v;
    /* 0x4 */ s8 type;
} Val;

s32 func_003564C0(Val *arg0, s32 arg1) {
    if (arg0->type == 0) {
        return arg0->v.i < arg1;
    }
    return arg0->v.f < (f32)arg1;
}
