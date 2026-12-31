// range: 0x001C2C60 0x001C2D10
#include "common.h"

typedef struct ScriptArg {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
        char *str;
        struct ScriptArg *ref;
    } value;
} ScriptArg;

extern void *D_003E0664;

extern void func_0020BBF0(void *obj, s32 arg1, f32 arg2);
extern void func_0020BE50(void *obj, s32 arg1);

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

/* Script command on D_003E0664: one integer argument goes to func_0020BE50; an integer
 * and a duration in frames (30 per second) go to func_0020BBF0. */
s32 func_001C2C60(ScriptArg *args, s32 count) {
    s32 value;

    switch (count) {
    case 1:
        func_0020BE50(D_003E0664, GetInt(args));
        break;
    case 2:
        value = GetInt(&args[0]);
        func_0020BBF0(D_003E0664, value, GetFloat(&args[1]) / 30.0f);
        break;
    }
    return 1;
}
