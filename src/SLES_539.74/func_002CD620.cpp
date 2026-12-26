// range: 0x2CD620 0x2CD680
#include "common.h"

extern "C" {

struct Object {
    u8 pad0[0x1B0];
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44(f32 value); /* slot 0x44 */
};

f32 func_0013BC60(void);
void func_00288AA0(Object *, f32);

void func_002CD620(Object *obj) {
    if (obj != NULL) {
        obj->v44(1.0f);
        func_00288AA0(obj, func_0013BC60());
    }
}

}
