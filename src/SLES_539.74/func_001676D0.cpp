// range: 0x1676D0 0x167720
#include "common.h"

extern "C" {

struct Object {
    u8 pad0[0xC0];                  /* 0x00 */
    virtual s32 v0();
    virtual s32 v1();
    virtual s32 v2();
    virtual s32 v3();
    virtual s32 v4();
    virtual s32 v5();
    virtual s32 v6();
    virtual s32 v7();
    virtual s32 v8();
    virtual s32 v9();
    virtual s32 v10();
    virtual s32 v11();
    virtual s32 v12();
    virtual s32 v13();
    virtual void Restore();         /* vtable slot 0x40 */
};

struct Unit : Object {
    u8 padC4[0x44];                 /* 0xC4 */
    s32 state_108;                  /* 0x108 */
};

/* Leaves the state entered by func_00167720, if the unit is in it. */
void func_001676D0(Unit *unit) {
    if (unit->state_108 != 0) {
        unit->Restore();
    }
    unit->state_108 = 0;
}

}
