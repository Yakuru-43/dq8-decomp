// range: 0x2D8F40 0x2D8F80
// Constructor: installs the vtable (vptr at +0xC0, after the data), then calls
// the virtual at slot 0x44 (the 16th). The vptr is stored by hand until the
// class's __vt__ symbol has an alias to D_003DD960.
#include "common.h"

extern "C" {

extern void *D_003DD960[];

struct Object {
    s32 data[0x30];            /* must precede the first virtual: vptr at +0xC0 */
    virtual void v_0x08();
    virtual void v_0x0C();
    virtual void v_0x10();
    virtual void v_0x14();
    virtual void v_0x18();
    virtual void v_0x1C();
    virtual void v_0x20();
    virtual void v_0x24();
    virtual void v_0x28();
    virtual void v_0x2C();
    virtual void v_0x30();
    virtual void v_0x34();
    virtual void v_0x38();
    virtual void v_0x3C();
    virtual void v_0x40();
    virtual void init();       /* 0x44 */
};

struct ObjectHeader {
    s32 data[0x30];
    void **vtbl;
};

Object *func_002D8F40(Object *obj) {
    ((ObjectHeader *)obj)->vtbl = D_003DD960;
    obj->init();
    return obj;
}

}
