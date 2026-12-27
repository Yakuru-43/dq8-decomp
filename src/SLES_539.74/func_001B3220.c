// range: 0x1B3220 0x1B3290
#include "common.h"

typedef struct {
    /* 0x00 */ s32 type;
    /* 0x04 */ union {
        f32 f;
        s32 i;
    } value;
} ScriptArg;

void func_002BD570(s32);

static inline s32 GetInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

s32 func_001B3220(ScriptArg *args) {
    switch (GetInt(&args[0])) {
    case 0:
        func_002BD570(GetInt(&args[1]));
        break;
    case 1:
        break;
    default:
        return 0;
    }
    return 1;
}
