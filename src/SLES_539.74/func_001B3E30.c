// range: 0x1B3E30 0x1B3EB0
#include "common.h"

typedef struct {
    /* 0x00 */ s32 type;            /* 1 = float */
    /* 0x04 */ union {
        f32 f;
        s32 i;
    } value;
} ScriptArg;

extern s32 D_00411E18 __attribute__((section(".data")));
extern s32 D_00411E64 __attribute__((section(".data")));
void func_0033E6B0(s32 value);

static inline s32 ScriptArg_ToInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: one argument, and an optional second one (default -1). */
s32 func_001B3E30(ScriptArg *args, s32 count) {
    s32 value;

    func_0033E6B0(args[0].value.i);
    value = -1;
    if (count >= 2) {
        value = ScriptArg_ToInt(&args[1]);
    }
    D_00411E18 = value;
    D_00411E64 = 0x16;
    return 1;
}
