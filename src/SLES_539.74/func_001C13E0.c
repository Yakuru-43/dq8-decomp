// range: 0x1C13E0 0x1C1460
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 1 = float, 3 = reference */
    /* 0x4 */ union { s32 i; f32 f; s32 *p; } value;
} ScriptArg;

s32 func_001AC2E0(char *, s32, s32 *);
extern char D_00411ED0[];

/* Script command: look up a value by id and store it in the second argument. */
void func_001C13E0(ScriptArg *args) {
    s32 result;
    s32 id;
    s32 value;

    if (args[0].type == 1) {
        id = (s32)args[0].value.f;
    } else {
        id = args[0].value.i;
    }
    if (func_001AC2E0(D_00411ED0, id, &result) != 0) {
        value = result;
        if (args[1].type == 3) {
            args[1].value.p[1] = value;
        }
    }
}
