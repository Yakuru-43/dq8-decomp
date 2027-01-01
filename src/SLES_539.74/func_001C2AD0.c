// range: 0x1C2AD0 0x1C2B90
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 0 = integer, 1 = float */
    /* 0x4 */ union { s32 i; f32 f; } value;
} ScriptArg;

s32 func_0020C210(s32);
void func_0020C240(s32, s32);
extern s32 D_003E0664;

static inline s32 ScriptArg_ToInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

static inline f32 ScriptArg_ToFloat(ScriptArg *arg) {
    if (arg->type == 0) {
        return (f32)arg->value.i;
    }
    return arg->value.f;
}

/* Script command: set a value of D_003E0664, an integer as is, a float as a factor of the current one. */
s32 func_001C2AD0(ScriptArg *args) {
    s32 current;

    if (args->type == 0) {
        func_0020C240(D_003E0664, ScriptArg_ToInt(args));
    } else {
        switch (args->type) {
        case 1:
            current = func_0020C210(D_003E0664);
            func_0020C240(D_003E0664, (s32)((f32)current * ScriptArg_ToFloat(args)));
            break;
        default:
            return 0;
        }
    }
    return 1;
}
