// range: 0x00236000 0x00236080
#include "common.h"

typedef struct {
    u8 unk_0[0x10];
    f32 field_10;
    f32 field_14;
    f32 field_18;
    f32 field_1C;
    f32 field_20;
    f32 field_24;
    s32 field_28;
    f32 field_2C;
    f32 field_30;
    f32 field_34;
    f32 field_38;
    s32 field_3C;
    s32 field_40;
} Params;

extern const f32 D_003DF3C0 __attribute__((section(".sdata")));

/* Sets the default parameters. */
void func_00236000(Params *p) {
    s32 range = 11000;

    p->field_2C = 700.0f;
    p->field_30 = 1200.0f;
    p->field_34 = range;
    p->field_38 = 0.5f * p->field_2C;
    p->field_3C = 10;
    p->field_40 = 10;
    p->field_28 = 0;
    p->field_24 = D_003DF3C0;
    p->field_20 = 20.0f;
    p->field_10 = 40.0f;
    p->field_14 = 5.0f;
    p->field_18 = 0.0f;
    p->field_1C = 1.0f;
}
