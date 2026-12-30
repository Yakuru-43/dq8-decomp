// range: 0x1BEB20 0x1BEBB0
#include "common.h"

typedef struct ScriptArg {
    s32 tag;
    union {
        s32 i;
        f32 f;
        struct ScriptArg *ref;
    } value;
} ScriptArg;

typedef struct {
    u8 unk0[0x3858];
    f32 unk3858;
} Work;

extern Work *D_003E0664;

s32 func_001BEB20(ScriptArg *args) {
    s32 mode;
    f32 value;

    if (args[0].tag == 1) {
        mode = (s32)args[0].value.f;
    } else {
        mode = args[0].value.i;
    }
    switch (mode) {
    case 0:
        if (args[1].tag == 0) {
            value = (f32)args[1].value.i;
        } else {
            value = args[1].value.f;
        }
        D_003E0664->unk3858 = value;
        break;
    case 1:
        value = D_003E0664->unk3858;
        if (args[1].tag == 3) {
            args[1].value.ref->value.f = value;
        }
        break;
    case 2:
        D_003E0664->unk3858 = -20.0f;
        break;
    }
    return 1;
}
