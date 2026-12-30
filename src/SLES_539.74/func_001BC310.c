// range: 0x001BC310 0x001BC3B0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
        s32 *var;
    } value;
} ScriptArg;

extern s32 func_0013BD20(f32 x, f32 y, f32 z);

/* Script command: call func_0013BD20 on three numbers, result into a variable. */
s32 func_001BC310(ScriptArg *args) {
    ScriptArg *arg;
    f32 x;
    f32 y;
    f32 z;
    s32 result;

    if (args->type == 0) {
        x = (f32)args->value.i;
    } else {
        x = args->value.f;
    }
    arg = &args[1];
    if (arg->type == 0) {
        y = (f32)arg->value.i;
    } else {
        y = arg->value.f;
    }
    arg = &args[2];
    if (arg->type == 0) {
        z = (f32)arg->value.i;
    } else {
        z = arg->value.f;
    }
    result = func_0013BD20(x, y, z);
    if (args[3].type == 3) {
        args[3].value.var[1] = result;
    }
    return 1;
}
