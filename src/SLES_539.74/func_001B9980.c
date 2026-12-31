// range: 0x1B9980 0x1B9A10
#include "common.h"

typedef struct {
    s32 tag;
    union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

void func_0016BB90(s32, s32);

extern s32 D_003E0664;
extern s32 D_00411D80[8];
extern s32 D_00411DA0 __attribute__((section(".data")));

s32 func_001B9980(ScriptArg *arg) {
    s32 index;

    if (arg->tag == 1) {
        index = (s32)arg->value.f;
    } else {
        index = arg->value.i;
    }
    if (index >= 0 && index < 8) {
        func_0016BB90(D_003E0664, D_00411D80[index]);
        D_00411D80[index] = -1;
        D_00411DA0 = 1;
        return 1;
    }
    return 0;
}
