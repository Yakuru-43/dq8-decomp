// range: 0x1DC680 0x1DC6E0
#include "common.h"

typedef struct {
    s32 type;
    union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

extern s32 D_003E0430;
extern u8 D_0040EE30[];
extern void func_0025F6B0(void *, s32, s32);

s32 func_001DC680(ScriptArg *arg) {
    if (D_003E0430 != 0) {
        return 1;
    }
    func_0025F6B0(D_0040EE30, 1, arg->type == 1 ? (s32)arg->value.f : arg->value.i);
    D_003E0430 = 1;
    return 1;
}
