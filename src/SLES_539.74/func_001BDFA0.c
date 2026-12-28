// range: 0x1BDFA0 0x1BE020
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ union { s32 i; f32 f; s32 *p; } value;
} ScriptArg;

s32 func_00192350(void);
s32 func_00192360(void);
void func_00192320(void);
void func_001745A0(s32, s32, s32);

s32 func_001BDFA0(ScriptArg *args) {
    s32 handle = -1;
    s32 value;

    if (func_00192350() != 0) {
        handle = func_00192360();
        func_00192320();
    }
    if (args[0].type == 1) {
        value = (s32)args[0].value.f;
    } else {
        value = args[0].value.i;
    }
    func_001745A0(handle, value, 0);
    return 1;
}
