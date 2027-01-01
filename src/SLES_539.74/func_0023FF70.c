// range: 0x23FF70 0x240020
#include "common.h"

typedef struct {
    s32 type;
    union {
        s32 i;
        f32 f;
        f32 *ref;
    } value;
} ScriptArg;

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

f32 func_0013D3E0(Vec4 *v); /* length */

static inline f32 GetFloat(ScriptArg *arg) {
    if (arg->type == 0) {
        return (f32)arg->value.i;
    }
    return arg->value.f;
}

static inline void StoreFloat(ScriptArg *arg, f32 value) {
    if (arg->type == 3) {
        arg->value.ref[1] = value;
    }
}

/* Script command: stores the length of a vector in the fourth argument. */
s32 func_0023FF70(ScriptArg *args, s32 count) {
    Vec4 vec;
    ScriptArg *arg;
    f32 y;

    if (count != 4) {
        return 0;
    }
    vec.x = GetFloat(&args[0]);
    arg = &args[1];
    if (arg->type == 0) {
        y = (f32)arg->value.i;
    } else {
        y = arg->value.f;
    }
    vec.y = y;
    vec.z = GetFloat(&args[2]);
    vec.w = 1.0f;
    StoreFloat(&args[3], func_0013D3E0(&vec));
    return 1;
}
