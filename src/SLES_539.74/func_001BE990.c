// range: 0x1BE990 0x1BEA20
#include "common.h"

typedef struct {
    s32 tag;
    union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

void func_00189E00(s32, s32);
void func_00189E50(s32, s32);

extern s32 D_003E0664;

s32 func_001BE990(ScriptArg *args) {
    s32 mode;
    s32 value;

    if (args[0].tag == 1) {
        mode = (s32)args[0].value.f;
    } else {
        mode = args[0].value.i;
    }
    func_00189E00(D_003E0664, mode);
    switch (mode) {
    case 2:
        if (args[1].tag == 1) {
            value = (s32)args[1].value.f;
        } else {
            value = args[1].value.i;
        }
        func_00189E50(D_003E0664, value);
        break;
    }
    return 1;
}
