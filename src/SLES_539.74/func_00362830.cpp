// range: 0x362830 0x3628A0
#include "common.h"

extern "C" {

struct PartyUnit {
    u8 pad0[0x1B0];                         /* 0x000 */
    virtual void f0(void);
    virtual void f1(void);
    virtual void f2(void);
    virtual void f3(void);
    virtual void set_scale(f32);            /* slot 0x18 */
    virtual void f5(void);
    virtual void f6(void);
    virtual void update(void);              /* slot 0x24 */
    virtual void f8(void);
    virtual void f9(void);
    virtual void f10(void);
    virtual void f11(void);
    virtual void f12(void);
    virtual void f13(void);
    virtual void f14(void);
    virtual void set_value(f32);            /* slot 0x44 */
    u8 pad1B4[0x34C];                       /* 0x1B4 */
};

extern PartyUnit *D_003E1434;
extern s16 D_003E142C;

/* Passes one value to every unit of the array. */
void func_00362830(f32 value) {
    PartyUnit *unit = D_003E1434;
    s32 i;

    if (unit == 0) {
        return;
    }
    for (i = 0; i < D_003E142C; i++, unit++) {
        unit->set_value(value);
    }
}

}
