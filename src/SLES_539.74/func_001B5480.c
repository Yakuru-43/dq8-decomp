// range: 0x1B5480 0x1B54F0
#include "common.h"

typedef struct {
    /* 0x00 */ s32 type;
    /* 0x04 */ union {
        f32 f;
        s32 i;
    } value;
} ScriptArg;

extern void *D_003E0664;

s32 func_0016D5B0(void *, s32);

s32 func_001B5480(ScriptArg *args) {
    s32 id;
    s32 value;
    s32 obj;

    if (args[0].type == 1) {
        id = (s32)args[0].value.f;
    } else {
        id = args[0].value.i;
    }
    if (args[1].type == 1) {
        value = (s32)args[1].value.f;
    } else {
        value = args[1].value.i;
    }
    obj = func_0016D5B0(D_003E0664, id);
    if (obj == 0) {
        return 0;
    }
    M2C_FIELD(obj, s32 *, 0x444) = value;
    return 1;
}
