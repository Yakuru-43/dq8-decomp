// range: 0x00470C60 0x00470CC0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

extern s32 D_003E0C90;
extern s32 D_003E0C94;

s32 func_00470C60(ScriptArg *args) {
    ScriptArg *arg = &args[1];

    if (arg->type == 1) {
        D_003E0C90 = (s32)arg->value.f;
    } else {
        D_003E0C90 = arg->value.i;
    }
    D_003E0C94 = args[2].type == 1 ? (s32)args[2].value.f : args[2].value.i;
    return 1;
}
