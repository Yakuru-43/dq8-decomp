// range: 0x1C3BA0 0x1C3C60
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 1 = float */
    /* 0x4 */ union { s32 i; f32 f; } value;
} ScriptArg;

void func_001735C0(u32 motion, s32 id, s32 arg2);

static inline s32 ScriptArg_ToInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: call func_001735C0 with two integers and an optional third. */
s32 func_001C3BA0(ScriptArg *args, s32 count) {
    u32 motion;
    s32 id;
    ScriptArg *arg;

    motion = ScriptArg_ToInt(&args[0]);
    arg = &args[1];
    if (arg->type == 1) {
        id = (s32)arg->value.f;
    } else {
        id = arg->value.i;
    }
    switch (count) {
    case 2:
        func_001735C0(motion, id, 0);
        break;
    case 3:
        func_001735C0(motion, id, ScriptArg_ToInt(&args[2]));
        break;
    }
    return 1;
}
