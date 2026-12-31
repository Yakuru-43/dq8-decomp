// range: 0x001B7500 0x001B75A0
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

typedef struct {
    /* 0x00 */ char unk0[0xE0];
    /* 0xE0 */ Vec4 vecE0;
    /* 0xF0 */ Vec4 vecF0;
} Object;

extern char *D_003E0664;
extern Object *func_0016AF30(char *scene, s32 index);

static inline f32 GetFloat(ScriptArg *arg) {
    if (arg->type == 0) {
        return (f32)arg->value.i;
    }
    return arg->value.f;
}

/* Script command: set the current object's vector at 0xE0 from three numbers. */
s32 func_001B7500(ScriptArg *args) {
    Vec4 vec;
    ScriptArg *arg;
    f32 y;
    Object *object = func_0016AF30(D_003E0664, *(s32 *)(D_003E0664 + 0x44B4));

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
    object->vecE0.q = vec.q;
    return 1;
}
