// range: 0x1CACD0 0x1CAD50
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 0 = integer, 1 = float */
    /* 0x4 */ union { s32 i; f32 f; } value;
} ScriptArg;

void *func_001A2130(s32);
void func_00288A70(void *, s32, f32);

/* Script command: pass a float (the second argument) to func_00288A70 for an object. */
s32 func_001CACD0(ScriptArg *args) {
    s32 id;
    f32 value;
    void *obj;

    if (args[0].type == 1) {
        id = (s32)args[0].value.f;
    } else {
        id = args[0].value.i;
    }
    obj = func_001A2130(id);
    if (obj == NULL) {
        return 0;
    }
    if (args[1].type == 0) {
        value = (f32)args[1].value.i;
    } else {
        value = args[1].value.f;
    }
    func_00288A70(obj, 1, value);
    return 1;
}
