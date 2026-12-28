// range: 0x1CD3F0 0x1CD470
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 1 = float */
    /* 0x4 */ union { s32 i; f32 f; } value;
} ScriptArg;

extern s32 D_00412150[];

static inline s32 SetWork(s32 index, s32 value) {
    if (index >= 0 && index < 0x20) {
        D_00412150[index] = value;
        return 1;
    }
    return 0;
}

/* Script command: store a value in one of the 32 work slots; false if the index is out of range. */
s32 func_001CD3F0(ScriptArg *args) {
    s32 index;
    s32 value;

    if (args[0].type == 1) {
        index = (s32)args[0].value.f;
    } else {
        index = args[0].value.i;
    }
    if (args[1].type == 1) {
        value = (s32)args[1].value.f;
    } else {
        value = args[1].value.i;
    }
    return SetWork(index, value) > 0;
}
