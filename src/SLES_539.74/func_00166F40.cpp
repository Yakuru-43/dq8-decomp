// range: 0x166F40 0x166F80
#include "common.h"

extern "C" {

extern f32 D_003A13AC __attribute__((section(".data")));     /* 1.0f */

struct Vec4 {
    f32 x, y, z, w;
};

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
    virtual s32 v14();
    virtual s32 v15();
    virtual s32 v16();
    virtual s32 v17();
    virtual s32 v18();
    virtual s32 v19();
    virtual s32 v20();
    virtual s32 v21();
    virtual s32 v22();
    virtual s32 v23();
    virtual s32 v24();
    virtual s32 v25();
    virtual s32 v26();
    virtual s32 v27();
    virtual s32 v28();
    virtual s32 v29();
    virtual void SetVec(Vec4 *v);   /* vtable slot 0x80 */
};

void func_00166F40(Object *obj, f32 x, f32 y, f32 z) {
    Vec4 v;

    v.x = x;
    v.y = y;
    v.z = z;
    v.w = D_003A13AC;
    obj->SetVec(&v);
}

}
