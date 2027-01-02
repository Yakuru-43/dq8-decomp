// range: 0x1B5880 0x1B5940
#include "common.h"

typedef struct {
    /* 0x00 */ s32 type;            /* 1 = float */
    /* 0x04 */ union {
        f32 f;
        s32 i;
    } value;
} ScriptArg;

void func_002027F0(s32 value);
void func_00202840(s32 index, s32 value);

static inline s32 ScriptArg_ToInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: (value) sets every slot, (index, value) one slot, or all if index < 0. */
s32 func_001B5880(ScriptArg *args, s32 count) {
    s32 index;
    s32 value;

    switch (count) {
    case 1:
        func_002027F0(ScriptArg_ToInt(&args[0]));
        break;
    case 2:
        index = ScriptArg_ToInt(&args[0]);
        value = ScriptArg_ToInt(&args[1]);
        if (index >= 0) {
            func_00202840(index, value);
        } else {
            func_002027F0(value);
        }
        break;
    }
    return 1;
}
