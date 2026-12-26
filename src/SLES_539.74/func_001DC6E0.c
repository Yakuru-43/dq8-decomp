// range: 0x1DC6E0 0x1DC730
#include "common.h"

typedef struct {
    s32 type;
    union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

extern u8 D_0040EE30[];
extern void func_0025F6B0(void *, s32, s32);

s32 func_001DC6E0(ScriptArg *arg) {
    func_0025F6B0(D_0040EE30, 1, arg->type == 1 ? (s32)arg->value.f : arg->value.i);
    return 1;
}
