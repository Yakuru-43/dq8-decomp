// range: 0x1B5D90 0x1B5E00
#include "common.h"

typedef struct {
    /* 0x00 */ s32 type;
    /* 0x04 */ union {
        f32 f;
        s32 i;
    } value;
} ScriptArg;

extern void *D_003E0664;

s32 func_001B5D90(ScriptArg *args) {
    s32 kind;
    s32 value;

    if (args[0].type == 1) {
        kind = (s32)args[0].value.f;
    } else {
        kind = args[0].value.i;
    }
    if (args[1].type == 1) {
        value = (s32)args[1].value.f;
    } else {
        value = args[1].value.i;
    }
    switch (kind) {
    case 0:
        M2C_FIELD(D_003E0664, s32 *, 0x5604) = value;
        break;
    case 1:
        M2C_FIELD(D_003E0664, s32 *, 0x5608) = value;
        break;
    default:
        return 0;
    }
    return 1;
}
