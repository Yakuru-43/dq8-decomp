// range: 0x167380 0x1673B0
#include "common.h"

extern "C" {

struct Object {
    u8 pad0[0xC0];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void GetMatrix(f32 *mtx);   /* vtable slot 0x18 */
};

extern f32 func_0012A038(f32, f32);

/* Heading of the object: atan2 of its forward axis. */
f32 func_00167380(Object *self) {
    f32 mtx[16];

    self->GetMatrix(mtx);
    return func_0012A038(mtx[8], mtx[10]);
}

}
