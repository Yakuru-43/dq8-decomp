// range: 0x2398F0 0x2399B0
#include "common.h"

typedef struct ScriptVar {
    s32 type;
    f32 f;                          /* 0x4 */
} ScriptVar;

typedef struct ScriptArg {
    s32 type;                       /* 1: float, 3: reference to a script variable */
    union {
        s32 i;
        f32 f;
        ScriptVar *var;
    } value;
} ScriptArg;

extern char D_00411ED0[];
s32 func_001ACA90(void *table, s32 index, f32 *out);

/* Script command: looks a position up by index and writes it to three variables. */
s32 func_002398F0(ScriptArg *args, s32 count) {
    f32 pos[4];
    ScriptArg *arg;
    s32 index;
    f32 y, z;

    if (count != 4) {
        return 0;
    } else {
        if (args[0].type == 1) {
            index = (s32)args[0].value.f;
        } else {
            index = args[0].value.i;
        }
        func_001ACA90(D_00411ED0, index, pos);
        arg = &args[1];
        if (arg->type == 3) {
            arg->value.var->f = pos[0];
        }
        y = pos[1];
        arg = &args[2];
        if (arg->type == 3) {
            arg->value.var->f = y;
        }
        z = pos[2];
        if (args[3].type == 3) {
            args[3].value.var->f = z;
        }
        return 1;
    }
}
