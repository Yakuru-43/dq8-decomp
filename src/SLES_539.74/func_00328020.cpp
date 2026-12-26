// range: 0x328020 0x328030
// flags: -Cpp_exceptions off
#include "common.h"

extern "C" {

struct Object {
    s32 field_0;
    virtual s32 v0();
    virtual s32 v1();
    virtual s32 v2();
    virtual s32 v3();
    virtual s32 v4(); /* vtable slot 0x18 */
};

s32 func_00328020(Object *obj) {
    return obj->v4();
}

}
