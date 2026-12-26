// range: 0x143160 0x143190
// Sets the first projection value, keeping the three others.
#include "common.h"

struct S0 {
    u8 pad_00[0x20];
    f32 f20;
    f32 f24;
    u8 pad_28[0x1C];
    f32 f44;
};

struct Arg0 {
    u8 pad_00[0xF20];
    struct S0 *ptr_F20;
};

extern void func_001431E0(struct Arg0 *, f32, f32, f32, f32);

void func_00143160(struct Arg0 *arg0, f32 value) {
    struct S0 *s0 = arg0->ptr_F20;

    if (s0 != NULL) {
        func_001431E0(arg0, value, s0->f20, s0->f24, s0->f44);
    }
}
