// range: 0x1C18B0 0x1C1970
#include "common.h"

typedef struct ScriptArg {
    /* 0x0 */ s32 type;             /* 1 = float, 3 = reference */
    /* 0x4 */ union { s32 i; f32 f; struct ScriptArg *ref; } value;
} ScriptArg;

s32 func_001ACA90(void *, s32, f32 *);
extern M2C_UNK D_00411ED0 __attribute__((section(".data")));

static inline s32 ScriptArg_ToInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

static inline void ScriptArg_StoreFloat(ScriptArg *arg, f32 value) {
    if (arg->type == 3) {
        arg->value.ref->value.f = value;
    }
}

/* Script command: look up a point by id and store it in arguments 2 to 4. */
void func_001C18B0(ScriptArg *args) {
    f32 pos[4];
    ScriptArg *arg;

    if (func_001ACA90(&D_00411ED0, ScriptArg_ToInt(&args[0]), pos) != 0) {
        arg = &args[1];
        if (arg->type == 3) {
            arg->value.ref->value.f = pos[0];
        }
        arg = &args[2];
        ScriptArg_StoreFloat(arg, pos[1]);
        ScriptArg_StoreFloat(&args[3], pos[2]);
    }
}
