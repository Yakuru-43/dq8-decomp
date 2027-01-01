// range: 0x1B3EB0 0x1B3F70
#include "common.h"

typedef struct ScriptArg {
    /* 0x00 */ s32 type;            /* 0 = int, 1 = float, 3 = variable */
    /* 0x04 */ union {
        f32 f;
        s32 i;
        struct ScriptArg *var;
    } value;
} ScriptArg;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4;

s32 func_00199AC0(Vec4 *pos, char *name,s32 arg2, s32 arg3, s32 arg4);

static inline f32 ScriptArg_ToFloat(ScriptArg *arg) {
    if (arg->type == 0) {
        return (f32)arg->value.i;
    }
    return arg->value.f;
}

/* Script command: query the map at a point, result in the fourth argument. */
s32 func_001B3EB0(ScriptArg *args) {
    char name[8];
    Vec4 pos;
    ScriptArg *arg;
    s32 result;

    pos.x = ScriptArg_ToFloat(args);
    arg = &args[1];
    pos.y = ScriptArg_ToFloat(arg);
    arg = &args[2];
    pos.z = ScriptArg_ToFloat(arg);
    pos.w = 1.0f;
    result = func_00199AC0(&pos, name, 0, 0, 0);
    if (args[3].type == 3) {
        args[3].value.var->value.i = result;
    }
    return 1;
}
