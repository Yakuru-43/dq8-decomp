// range: 0x1CB9B0 0x1CBA20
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
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual f32 v44();              /* vtable slot 0xB8 */
};

struct Scene {
    u8 pad0[0x44B4];
    s32 current;                    /* 0x44B4 */
};

inline void SetFloat(ScriptArg *arg, f32 value) {
    if (arg->type == 3) {
        arg->value.var->f = value;
    }
}

extern "C" {

extern Object *func_0016AF30(Scene *, s32);
extern Scene *D_003E0664;

s32 func_001CB9B0(ScriptArg *args) {
    Object *obj = func_0016AF30(D_003E0664, D_003E0664->current);

    if (obj == NULL) {
        return 0;
    }
    SetFloat(args, obj->v44());
    return 1;
}

}
