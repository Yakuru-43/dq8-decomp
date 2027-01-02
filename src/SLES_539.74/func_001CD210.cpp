// range: 0x001CD210 0x001CD2D0
#include "common.h"

extern "C" {

struct ScriptArg {
    /* 0x0 */ s32 type;             /* 0 = integer, else float */
    /* 0x4 */ union {
        s32 i;
        f32 f;
    } value;
};

/* The vptr sits after 0xC0 bytes of data; the first virtual is at slot 0x8. */
struct Object {
    u8 data[0xC0];
    virtual void v_0x08();
    virtual void v_0x0C();
    virtual f32 GetAngle();
    virtual void SetAngle(f32 angle);
};

struct Scene {
    /* 0x0000 */ u8 unk_0000[0x44B4];
    /* 0x44B4 */ s32 field_44B4;
};

extern Scene *D_003E0664;
extern f32 D_003DF4B4;              /* pi */

extern Object *func_0016AF30(Scene *scene, s32 index);
extern f32 func_0013FB90(f32 angle);
extern void *func_0015F490(void);
extern void func_00143160(void *draw, f32 angle);

static inline f32 GetFloat(ScriptArg *arg) {
    return arg->type == 0 ? (f32)arg->value.i : arg->value.f;
}

/* Script command: set the current object's angle, then pass the angle it
 * returns, converted from degrees to radians, to func_00143160. */
s32 func_001CD210(ScriptArg *args) {
    void *draw;
    Object *object;

    object = func_0016AF30(D_003E0664, D_003E0664->field_44B4);
    if (object == NULL) {
        return 0;
    }
    object->SetAngle(func_0013FB90(GetFloat(&args[0])));
    draw = func_0015F490();
    func_00143160(draw, D_003DF4B4 * object->GetAngle() / 180.0f);
    return 1;
}

}
