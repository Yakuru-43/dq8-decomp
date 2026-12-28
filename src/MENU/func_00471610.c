// range: 0x00471610 0x00471680
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
        s32 *p;
    } value;
} ScriptArg;

extern void *D_003E0CAC;
extern s32 func_308B50(void *, s32);

static inline s32 ArgToInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

s32 func_00471610(ScriptArg *args) {
    s32 result = func_308B50(D_003E0CAC, ArgToInt(&args[0]));

    switch (args[1].type) {
    case 3:
        args[1].value.p[1] = result;
        break;
    default:
        break;
    }
    return 1;
}
