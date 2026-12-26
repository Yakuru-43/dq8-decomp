// range: 0x1F4A60 0x1F4A80
// flags: -Cpp_exceptions off
#include "common.h"

extern "C" {

struct Object {
    u8 pad0[0x68];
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
    virtual s32 v10(s32 arg); /* vtable slot 0x30 */
};

s32 func_001F4A60(Object *obj) {
    return obj->v10(1);
}

}
