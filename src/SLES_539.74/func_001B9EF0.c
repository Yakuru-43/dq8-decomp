// range: 0x1B9EF0 0x1B9F70
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 1 = float */
    /* 0x4 */ union { s32 i; f32 f; } value;
} ScriptArg;

void func_001D7CE0(s32, s32);

static inline s32 ScriptArg_ToInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: one argument, and an optional second one (default 0). */
s32 func_001B9EF0(ScriptArg *args, s32 count) {
    s32 second = 0;
    s32 first;

    if (args[0].type == 1) {
        first = (s32)args[0].value.f;
    } else {
        first = args[0].value.i;
    }
    if (count >= 2) {
        second = ScriptArg_ToInt(&args[1]);
    }
    func_001D7CE0(first, second);
    return 1;
}
