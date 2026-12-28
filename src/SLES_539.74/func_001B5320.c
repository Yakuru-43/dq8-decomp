// range: 0x1B5320 0x1B53A0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ union { s32 i; f32 f; s32 *p; } value;
} ScriptArg;

extern char *D_003E0664;

s32 func_001B5320(ScriptArg *args) {
    s32 op;
    s32 value;

    if (args[0].type == 1) {
        op = (s32)args[0].value.f;
    } else {
        op = args[0].value.i;
    }
    switch (op) {
    case 0:
        value = *(s8 *)(D_003E0664 + 0x5364);
        if (args[1].type == 3) {
            args[1].value.p[1] = value;
        }
        break;
    case 1:
        if (args[1].type == 1) {
            value = (s32)args[1].value.f;
        } else {
            value = args[1].value.i;
        }
        *(s8 *)(D_003E0664 + 0x5364) = value;
        break;
    default:
        return 0;
    }
    return 1;
}
