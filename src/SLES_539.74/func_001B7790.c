// range: 0x1B7790 0x1B7850
#include "common.h"

typedef struct {
    /* 0x00 */ s32 type;            /* 0 = int, 1 = float */
    /* 0x04 */ union {
        f32 f;
        s32 i;
    } value;
} ScriptArg;

extern char *D_003E0664;

void func_0018A640(char *scene, s32 mode, f32 *range, f32 scale);
void func_0018A670(char *scene);

static inline f32 ScriptArg_ToFloat(ScriptArg *arg) {
    if (arg->type == 0) {
        return (f32)arg->value.i;
    }
    return arg->value.f;
}

static inline s32 ScriptArg_ToInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: override (scale, mode, near, far), or reset with no arguments. */
s32 func_001B7790(ScriptArg *args, s32 count) {
    f32 range[2];
    f32 scale;
    s32 mode;
    ScriptArg *arg;

    if (count > 1) {
        scale = ScriptArg_ToFloat(args);
        arg = &args[1];
        mode = ScriptArg_ToInt(arg);
        arg = &args[2];
        range[0] = ScriptArg_ToFloat(arg);
        range[1] = ScriptArg_ToFloat(&args[3]);
        func_0018A640(D_003E0664, mode, range, scale);
    } else {
        func_0018A670(D_003E0664);
    }
    return 1;
}
