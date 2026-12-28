// range: 0x1BFF20 0x1BFFA0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 0 = int, 1 = float */
    /* 0x4 */ union { s32 i; f32 f; } value;
} ScriptArg;

void func_00189F80(char *, s32, s32, f32);
extern char *D_003E0664;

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

/* Script command: two integers and a float, passed on with the global state. */
s32 func_001BFF20(ScriptArg *args) {
    s32 first = ScriptArg_ToInt(&args[0]);
    ScriptArg *arg = &args[1];
    s32 second;

    if (arg->type == 1) {
        second = (s32)arg->value.f;
    } else {
        second = arg->value.i;
    }
    func_00189F80(D_003E0664, first, second, ScriptArg_ToFloat(&args[2]));
    return 1;
}
