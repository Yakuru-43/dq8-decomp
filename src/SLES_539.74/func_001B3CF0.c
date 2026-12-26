// range: 0x1B3CF0 0x1B3D60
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
void func_00288AA0(s32, f32);

s32 func_001B3CF0(ScriptArg *args) {
    s32 id;
    f32 value;
    s32 obj;

    if (args[0].type == 1) {
        id = (s32)args[0].value.f;
    } else {
        id = args[0].value.i;
    }
    if (args[1].type == 0) {
        value = (f32)args[1].value.i;
    } else {
        value = args[1].value.f;
    }
    obj = func_0016D5B0(D_003E0664, id);
    if (obj == 0) {
        return 0;
    }
    func_00288AA0(obj, value);
    return 1;
}
