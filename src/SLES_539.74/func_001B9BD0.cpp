// range: 0x1B9BD0 0x1B9C30
#include "common.h"

struct Motion {
    u8 pad0[0x10];
    f32 value;                      /* 0x10 */
};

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
    virtual Motion *v16();          /* vtable slot 0x48 */
};

struct Scene {
    u8 pad0[0x44B8];
    s32 current;                    /* 0x44B8 */
};

struct ScriptArg {
    s32 tag;                        /* 0: integer, else float */
    union {
        s32 i;
        f32 f;
    } u;
};

extern "C" {

extern Object *func_0016AF30(Scene *, s32);
extern Scene *D_003E0664;

s32 func_001B9BD0(ScriptArg *arg0) {
    Motion *motion = func_0016AF30(D_003E0664, D_003E0664->current)->v16();
    f32 val;

    if (arg0->tag == 0) {
        val = (f32)arg0->u.i;
    } else {
        val = arg0->u.f;
    }
    motion->value = val;
    return 1;
}

}
