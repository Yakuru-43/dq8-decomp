// range: 0x1BB1E0 0x1BB270
#include "common.h"

typedef struct {
    s32 tag;
    union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

void func_00164470(M2C_UNK *, s32, s32, s32);

extern M2C_UNK D_003FAFB0 __attribute__((section(".data")));

s32 func_001BB1E0(ScriptArg *args) {
    ScriptArg *arg;
    s32 first;
    s32 second;
    s32 third;

    if (args[0].tag == 1) {
        first = (s32)args[0].value.f;
    } else {
        first = args[0].value.i;
    }
    arg = &args[1];
    if (arg->tag == 1) {
        second = (s32)arg->value.f;
    } else {
        second = arg->value.i;
    }
    if (args[2].tag == 1) {
        third = (s32)args[2].value.f;
    } else {
        third = args[2].value.i;
    }
    func_00164470(&D_003FAFB0, first, second, third);
    return 1;
}
