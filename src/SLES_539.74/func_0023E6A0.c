// range: 0x23E6A0 0x23E750
#include "common.h"

typedef struct {
    s32 type;
    union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

typedef union Vec4 {
    u128 q;
    struct {
        f32 x, y, z, w;
    } v;
} Vec4;

typedef struct Object {
    char unk0[0x1A0];
    u128 position; /* 0x1A0 */
} Object;

typedef struct Screen {
    char unk0[8];
    Object *object; /* 0x8 */
} Screen;

extern Screen *D_003E0B24;
void func_0013B7B0(Vec4 *out, Vec4 *a, Vec4 *b);

static inline f32 GetFloat(ScriptArg *arg) {
    if (arg->type == 0) {
        return (f32)arg->value.i;
    }
    return arg->value.f;
}

/* Script command: adds an offset to a copy of the object's position, then reads it back. */
s32 func_0023E6A0(ScriptArg *args) {
    Vec4 offset;
    Vec4 position;
    Object **slot;
    ScriptArg *arg;
    f32 y;

    slot = &D_003E0B24->object;
    if (*slot == NULL) {
        return 0;
    }
    offset.v.x = GetFloat(&args[0]);
    arg = &args[1];
    if (arg->type == 0) {
        y = (f32)arg->value.i;
    } else {
        y = arg->value.f;
    }
    offset.v.y = y;
    offset.v.z = GetFloat(&args[2]);
    offset.v.w = 1.0f;
    position.q = (*slot)->position;
    func_0013B7B0(&position, &position, &offset);
    position.q = D_003E0B24->object->position;
    return 1;
}
