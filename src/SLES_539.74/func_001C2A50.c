// range: 0x1C2A50 0x1C2AD0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 1 = float */
    /* 0x4 */ union { s32 i; f32 f; } value;
} ScriptArg;

void func_001763D0(s32, s32, s32);

static inline s32 ScriptArg_ToInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: pass three integers on. */
s32 func_001C2A50(ScriptArg *args) {
    s32 first = ScriptArg_ToInt(&args[0]);
    ScriptArg *arg = &args[1];
    s32 second;

    if (arg->type == 1) {
        second = (s32)arg->value.f;
    } else {
        second = arg->value.i;
    }
    func_001763D0(first, second, ScriptArg_ToInt(&args[2]));
    return 1;
}
