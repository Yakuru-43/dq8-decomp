// range: 0x17A420 0x17A440
// flags: -Cpp_exceptions off
#include "common.h"

extern "C" {

struct Object {
    u8 pad0[0x68];                  /* 0x00 */
    virtual s32 v0();               /* vtable slot 0x08 */
    virtual s32 v1();
    virtual s32 v2();
    virtual s32 v3();
    virtual s32 v4();
    virtual s32 v5();
    virtual s32 v6();
    virtual s32 v7();
    virtual s32 v8();
    virtual s32 v9();
    virtual s32 v10(s32 arg);       /* vtable slot 0x30 */
};

s32 func_0017A420(Object *obj) {
    return obj->v10(0);
}

}
