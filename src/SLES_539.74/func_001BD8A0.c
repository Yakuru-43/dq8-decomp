// range: 0x001BD8A0 0x001BD940
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

extern void func_00235FC0(f32 x, f32 y, f32 z);

static inline f32 GetFloat(ScriptArg *arg) {
    if (arg->type == 0) {
        return (f32)arg->value.i;
    }
    return arg->value.f;
}

/* Script command: pass three numbers to func_00235FC0, or default ones when
 * there are fewer than two arguments. */
s32 func_001BD8A0(ScriptArg *args, s32 count) {
    ScriptArg *arg;
    f32 x;
    f32 y;

    if (count > 1) {
        x = GetFloat(&args[0]);
        arg = &args[1];
        if (arg->type == 0) {
            y = (f32)arg->value.i;
        } else {
            y = arg->value.f;
        }
        func_00235FC0(x, y, GetFloat(&args[2]));
    } else {
        func_00235FC0(700.0f, 1200.0f, 11000);
    }
    return 1;
}
