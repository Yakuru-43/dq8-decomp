// range: 0x001B7450 0x001B7500
#include "common.h"

typedef struct ScriptArg {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
        struct ScriptArg *ref;
    } value;
} ScriptArg;

typedef union {
    u128 q;
    struct {
        f32 x, y, z, w;
    } v;
} Vec4;

typedef struct {
    /* 0x00 */ char unk0[0xE0];
    /* 0xE0 */ Vec4 vecE0;
    /* 0xF0 */ Vec4 vecF0;
} Object;

extern Object *func_001A2160(ScriptArg *args, s32 count);

/* Script command: the vector at 0xF0 counterpart of func_001B73A0. The copy goes
 * the wrong way in the original: the unset local overwrites the object's vector. */
s32 func_001B7450(ScriptArg *args, s32 count) {
    Vec4 vec;
    Object *object;
    ScriptArg *arg;
    f32 y;
    f32 z;

    if (count < 3) {
        return 0;
    }
    object = func_001A2160(args, count);
    if (object == NULL) {
        return 0;
    }
    object->vecF0.q = vec.q;
    if (args[0].type == 3) {
        args[0].value.ref->value.f = vec.v.x;
    }
    arg = &args[1];
    y = vec.v.y;
    if (arg->type == 3) {
        arg->value.ref->value.f = y;
    }
    z = vec.v.z;
    if (args[2].type == 3) {
        args[2].value.ref->value.f = z;
    }
    return 1;
}
