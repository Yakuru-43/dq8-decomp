// range: 0x1C81D0 0x1C8250
#include "common.h"

extern "C" {

struct ScriptArg {
    /* 0x0 */ s32 type;             /* 1 = float */
    /* 0x4 */ union { s32 i; f32 f; } value;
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
    virtual void v_0xA4();
    virtual void v_0xA8();
    virtual void v_0xAC();
    virtual void v_0xB0();
    virtual void v_0xB4();
    virtual void v_0xB8();
    virtual void v_0xBC();
    virtual void v_0xC0();
    virtual void v_0xC4();
    virtual void v_0xC8(f32 value);
};

struct Unit : Object {
    u8 padC4[0x1FC - 0xC4];
    /* 0x1FC */ s32 field_1FC;
};

Unit *func_001A2160(void);

/* Script command: pass an integer, as a float, to the current unit and set its
   flag at 0x1FC. */
s32 func_001C81D0(ScriptArg *args) {
    Unit *unit = func_001A2160();
    s32 value;

    if (unit == NULL) {
        return 0;
    }
    if (args[0].type == 1) {
        value = (s32)args[0].value.f;
    } else {
        value = args[0].value.i;
    }
    unit->v_0xC8((f32)value);
    unit->field_1FC = 1;
    return 1;
}

}
