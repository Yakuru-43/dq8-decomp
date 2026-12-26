// range: 0x1BBAF0 0x1BBB40
#include "common.h"

struct Object {
    u8 pad0[0xC0];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23(f32);          /* vtable slot 0x64 */
};

struct Val {
    /* 0x0 */ s32 isFloat;
    /* 0x4 */ union { s32 i; f32 f; } v;
};

extern "C" {

extern Object *func_001A2160(void);

s32 func_001BBAF0(Val *arg0) {
    f32 value = arg0->isFloat == 0 ? (f32)arg0->v.i : arg0->v.f;
    Object *obj = func_001A2160();

    obj->v23(value);
    return 1;
}

}
