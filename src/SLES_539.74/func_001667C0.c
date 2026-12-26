// range: 0x1667C0 0x166800
#include "common.h"

typedef struct {
    s32 type;
    union {
        s32 i;
        f32 f;
    } val;
} Val;

s32 func_001667C0(Val *v) {
    switch (v->type) {
    case 1:
        return v->val.i;
    case 2:
        return (s32)v->val.f;
    default:
        return 0;
    }
}
