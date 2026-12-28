// range: 0x1CBA20 0x1CBAA0
#include "common.h"

struct ScriptArg {
    s32 type;                       /* 1: float */
    union {
        s32 i;
        f32 f;
    } value;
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
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();             /* vtable slot 0x58 */
    virtual void v21();             /* vtable slot 0x5C */
};

struct Scene {
    u8 pad0[0x44B4];
    s32 current;                    /* 0x44B4 */
};

extern "C" {

extern Object *func_0016AF30(Scene *, s32);
extern Scene *D_003E0664;

/* Script command: call one of two methods of the current object, chosen by the argument. */
s32 func_001CBA20(ScriptArg *args) {
    Object *obj = func_0016AF30(D_003E0664, D_003E0664->current);
    s32 on;

    if (obj == NULL) {
        return 0;
    }
    if (args[0].type == 1) {
        on = (s32)args[0].value.f;
    } else {
        on = args[0].value.i;
    }
    if (on != 0) {
        obj->v20();
    } else {
        obj->v21();
    }
    return 1;
}

}
