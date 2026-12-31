// range: 0x001C84D0 0x001C8570
#include "common.h"

extern "C" {

struct ScriptArg {
    /* 0x0 */ s32 type;
    /* 0x4 */ union { s32 i; f32 f; } value;
};

union Vec4 {
    u128 q;
    struct { f32 x, y, z, w; } v;
};

/* The vptr sits after 0xC0 bytes of data; the first virtual is at slot 0x8. */
struct Unit {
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
    virtual void v_0xA4();
    virtual void v_0xA8();
    virtual void v_0xAC();
    virtual void v_0xB0(Vec4 *vec);
};

Unit *func_001A2160(void);

static inline f32 GetFloat(ScriptArg *arg) {
    if (arg->type == 0) {
        return (f32)arg->value.i;
    }
    return arg->value.f;
}

/* Script command: pass a vector of three numbers to the current unit
 * (virtual 0xB0; func_001C8370 does the same with virtual 0xB4). */
s32 func_001C84D0(ScriptArg *args) {
    Vec4 vec;
    Unit *unit = func_001A2160();
    ScriptArg *arg;
    f32 y;

    if (unit == NULL) {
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
    unit->v_0xB0(&vec);
    return 1;
}

}
