// range: 0x001C8070 0x001C8120
#include "common.h"

extern "C" {

struct ScriptArg {
    /* 0x0 */ s32 type;             /* 1 = float, 3 = reference */
    /* 0x4 */ union {
        s32 i;
        f32 f;
        ScriptArg *ref;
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
    virtual void v_0x80();
    virtual void v_0x84();
    virtual void v_0x88();
    virtual void v_0x8C();
    virtual void v_0x90();
    virtual void v_0x94();
    virtual void v_0x98();
    virtual void v_0x9C();
    virtual void v_0xA0();
    virtual void v_0xA4(Vec4 *out);
    virtual void v_0xA8(Vec4 *out);
};

struct Scene {
    /* 0x0000 */ u8 unk_0000[0x44B8];
    /* 0x44B8 */ s32 field_44B8;
};

extern Scene *D_003E0664;

extern Object *func_0016AF30(Scene *scene, s32 index);

/* Script command: return the vector from the object's virtual 0xA8 through the
 * three arguments. */
s32 func_001C8070(ScriptArg *args) {
    Vec4 vec;
    Object *object = func_0016AF30(D_003E0664, D_003E0664->field_44B8);
    ScriptArg *arg;
    f32 y;
    f32 z;

    if (object == NULL) {
        return 0;
    }
    object->v_0xA8(&vec);
    switch (args[0].type) {
    case 3:
        args[0].value.ref->value.f = vec.v.x;
        break;
    }
    arg = &args[1];
    y = vec.v.y;
    switch (arg->type) {
    case 3:
        arg->value.ref->value.f = y;
        break;
    }
    z = vec.v.z;
    switch (args[2].type) {
    case 3:
        args[2].value.ref->value.f = z;
        break;
    }
    return 1;
}

}
