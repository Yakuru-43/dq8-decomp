// range: 0x001B83D0 0x001B8480
#include "common.h"

typedef struct ScriptArg {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
        char *str;
        struct ScriptArg *ref;
    } value;
} ScriptArg;

extern s32 func_0018F130(char *name);
extern s32 func_0018F340(s32 id);

static inline s32 GetInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: call func_0018F340 on an id, given as a number or by name, and
 * store the result in the second argument when it is a reference. */
s32 func_001B83D0(ScriptArg *args) {
    char *name;
    s32 id;
    s32 result;

    switch (args->type) {
    case 0:
        id = GetInt(args++);
        break;
    case 2:
        name = args->value.str;
        args++;
        id = func_0018F130(name);
        break;
    default:
        return 0;
    }
    result = func_0018F340(id);
    if (args->type == 3) {
        args->value.ref->value.i = result;
    }
    return 1;
}
