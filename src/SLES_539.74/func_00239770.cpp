// range: 0x239770 0x239830
#include "common.h"

struct ScriptVar {
    s32 type;
    f32 f;                          /* 0x4 */
};

struct ScriptArg {
    s32 type;                       /* 3: reference to a script variable */
    union {
        s32 i;
        f32 f;
        ScriptVar *var;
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
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39(f32 *out);     /* vtable slot 0xA4 */
    virtual void v40(f32 *out);     /* vtable slot 0xA8 */
};

struct Scene {
    u8 pad0[0x44B4];
    s32 current;                    /* 0x44B4 */
};

extern "C" {

extern Scene *D_003E0B1C;
extern Object *func_0016AF30(Scene *scene, s32 index);

/* Script command: reads a vector of the current object (slot 0xA8) into three variables. */
s32 func_00239770(ScriptArg *args, s32 count) {
    f32 vec[4];
    Object *object;
    ScriptArg *arg;
    f32 y, z;

    if (count != 3) {
        return 0;
    }
    object = func_0016AF30(D_003E0B1C, D_003E0B1C->current);
    if (object == NULL) {
        return 0;
    }
    object->v40(vec);
    if (args[0].type == 3) {
        args[0].value.var->f = vec[0];
    }
    y = vec[1];
    arg = &args[1];
    if (arg->type == 3) {
        arg->value.var->f = y;
    }
    z = vec[2];
    if (args[2].type == 3) {
        args[2].value.var->f = z;
    }
    return 1;
}

}
