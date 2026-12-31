// range: 0x001C1290 0x001C1330
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

typedef union {
    u128 q;
    struct {
        f32 x, y, z, w;
    } v;
} Vec4;

extern M2C_UNK D_00411ED0 __attribute__((section(".data")));
extern s32 func_001AC020(void *obj, s32 id, Vec4 *vec);

static inline s32 GetInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

static inline f32 GetFloat(ScriptArg *arg) {
    if (arg->type == 0) {
        return (f32)arg->value.i;
    }
    return arg->value.f;
}

/* Script command: pass an id and a position to func_001AC020. */
s32 func_001C1290(ScriptArg *args) {
    Vec4 vec;
    s32 id = GetInt(&args[0]);
    ScriptArg *arg;
    f32 x;
    f32 y;

    arg = &args[1];
    if (arg->type == 0) {
        x = (f32)arg->value.i;
    } else {
        x = arg->value.f;
    }
    vec.v.x = x;
    arg = &args[2];
    if (arg->type == 0) {
        y = (f32)arg->value.i;
    } else {
        y = arg->value.f;
    }
    vec.v.y = y;
    vec.v.z = GetFloat(&args[3]);
    vec.v.w = 1.0f;
    return func_001AC020(&D_00411ED0, id, &vec);
}
