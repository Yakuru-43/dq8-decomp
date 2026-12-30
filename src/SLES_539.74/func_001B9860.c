// range: 0x001B9860 0x001B9900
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

extern void func_0025E3B0(s32 id, Vec4 *vec);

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

/* Script command: pass an id and a position to func_0025E3B0. */
s32 func_001B9860(ScriptArg *args) {
    Vec4 vec;
    s32 id = GetInt(&args[0]);
    ScriptArg *pos = &args[1];
    ScriptArg *arg;
    f32 x;
    f32 y;

    if (pos->type == 0) {
        x = (f32)pos->value.i;
    } else {
        x = pos->value.f;
    }
    vec.v.x = x;
    arg = &pos[1];
    if (arg->type == 0) {
        y = (f32)arg->value.i;
    } else {
        y = arg->value.f;
    }
    vec.v.y = y;
    vec.v.z = GetFloat(&pos[2]);
    vec.v.w = 1.0f;
    func_0025E3B0(id, &vec);
    return 1;
}
