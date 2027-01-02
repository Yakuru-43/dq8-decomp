// range: 0x1BE170 0x1BE230
#include "common.h"

typedef struct ScriptArg {
    /* 0x0 */ s32 type;             /* 1 = float, 3 = reference */
    /* 0x4 */ union { s32 i; f32 f; struct ScriptArg *ref; } value;
} ScriptArg;

char *func_001AF710(void);
s32 func_001B1680(char *, s32, s32, s32, s32);

static inline s32 ScriptArg_ToInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: pass two values to func_001B1680, store its result in argument 3. */
s32 func_001BE170(ScriptArg *args) {
    ScriptArg *arg;
    s32 first;
    s32 second;
    s32 result;

    first = ScriptArg_ToInt(&args[0]);
    arg = &args[1];
    if (arg->type == 1) {
        second = (s32)arg->value.f;
    } else {
        second = arg->value.i;
    }
    result = func_001B1680(func_001AF710(), first, 0, 0, second);
    if (args[2].type == 3) {
        args[2].value.ref->value.i = result;
    }
    return 1;
}
