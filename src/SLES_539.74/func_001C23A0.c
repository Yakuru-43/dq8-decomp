// range: 0x1C23A0 0x1C23F0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 isFloat;
    /* 0x4 */ union { s32 i; f32 f; } v;
} Val;

extern void func_0037B5A0(void *, s32);
extern M2C_UNK D_004121D0 __attribute__((section(".data")));
extern s32 D_00411EBC __attribute__((section(".data")));

s32 func_001C23A0(Val *arg0) {
    s32 value;

    D_00411EBC = 0;
    if (arg0->isFloat == 1) {
        value = (s32)arg0->v.f;
    } else {
        value = arg0->v.i;
    }
    func_0037B5A0(&D_004121D0, value);
    return 1;
}
