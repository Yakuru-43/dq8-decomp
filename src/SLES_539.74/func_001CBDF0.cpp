// range: 0x001CBDF0 0x001CBEA0
#include "common.h"

extern "C" {

struct ScriptArg {
    /* 0x0 */ s32 type;             /* 0 = integer, else float */
    /* 0x4 */ union {
        s32 i;
        f32 f;
    } value;
};

union Vec4 {
    u128 q;
    struct {
        f32 x, y, z, w;
    } v;
};

/* The vptr sits after 0xC0 bytes of data; the first virtual is at slot 0x8. */
struct Object {
    u8 data[0xC0];
    virtual void v_0x08();
    virtual void v_0x0C();
    virtual void v_0x10();
    virtual void v_0x14();
    virtual void v_0x18();
    virtual void v_0x1C();
    virtual void v_0x20();
    virtual void v_0x24();
    virtual void v_0x28();
    virtual void v_0x2C();
    virtual void v_0x30();
    virtual void v_0x34();
    virtual void v_0x38();
    virtual void v_0x3C();
    virtual void v_0x40();
    virtual void v_0x44();
    virtual void v_0x48();
    virtual void v_0x4C();
    virtual void v_0x50();
    virtual void v_0x54();
    virtual void v_0x58();
    virtual void v_0x5C();
    virtual void v_0x60();
    virtual void v_0x64();
    virtual void v_0x68();
    virtual void v_0x6C();
    virtual void v_0x70();
    virtual void v_0x74();
    virtual void v_0x78();
    virtual void v_0x7C();
    virtual void v_0x80(Vec4 *vec);
};

struct Scene {
    /* 0x0000 */ u8 unk_0000[0x44B4];
    /* 0x44B4 */ s32 field_44B4;
};

extern Scene *D_003E0664;

extern Object *func_0016AF30(Scene *scene, s32 index);

static inline f32 GetFloat(ScriptArg *arg) {
    return arg->type == 0 ? (f32)arg->value.i : arg->value.f;
}

/* Script command: pass a vector built from three numbers to the object's
 * virtual 0x80. */
s32 func_001CBDF0(ScriptArg *args) {
    Vec4 vec;
    ScriptArg *arg;
    f32 y;
    Object *object = func_0016AF30(D_003E0664, D_003E0664->field_44B4);

    if (object == NULL) {
        return 0;
    }
    vec.v.x = GetFloat(&args[0]);
    arg = &args[1];
    if (arg->type == 0) {
        y = (f32)arg->value.i;
    } else {
        y = arg->value.f;
    }
    vec.v.y = y;
    vec.v.z = GetFloat(&args[2]);
    vec.v.w = 1.0f;
    object->v_0x80(&vec);
    return 1;
}

}
