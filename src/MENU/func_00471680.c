// range: 0x00471680 0x00471700
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
        s32 *p;
    } value;
} ScriptArg;

extern void *D_003E0CAC;
extern s32 func_308C70(void *);
extern s32 func_308B50(void *, s32);

/* Script command: return the current index and its value in the two arguments. */
s32 func_00471680(ScriptArg *args) {
    s32 index = func_308C70(D_003E0CAC);
    s32 value = func_308B50(D_003E0CAC, index);

    switch (args[0].type) {
    case 3:
        args[0].value.p[1] = index;
        break;
    default:
        break;
    }
    switch (args[1].type) {
    case 3:
        args[1].value.p[1] = value;
        break;
    default:
        break;
    }
    return 1;
}
