// range: 0x4690A0 0x469100
#include "common.h"

typedef struct {
    s32 type;
    s32 *value;
} ScriptArg;

extern char *D_0042186C __attribute__((section(".data")));

/* Script command: return the s16 at 0x20 of the current object, -1 without one. */
s32 func_004690A0(ScriptArg *arg) {
    if (D_0042186C != 0) {
        s32 value = *(s16 *)(D_0042186C + 0x20);

        if (arg->type == 3) {
            arg->value[1] = value;
        }
    } else {
        if (arg->type == 3) {
            arg->value[1] = -1;
        }
    }
    return 1;
}
