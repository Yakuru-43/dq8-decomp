// range: 0x1C9610 0x1C9690
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 1 = float, 3 = reference */
    /* 0x4 */ union { s32 i; f32 f; s32 *p; } value;
} ScriptArg;

void *func_001A2190(s32);
s32 func_002F60A0(void *);

/* Script command: store func_002F60A0's result for a character in the second argument. */
s32 func_001C9610(ScriptArg *args) {
    s32 id;
    s32 value;
    void *chr;

    if (args[0].type == 1) {
        id = (s32)args[0].value.f;
    } else {
        id = args[0].value.i;
    }
    chr = func_001A2190(id);
    if (chr == NULL) {
        return 0;
    }
    value = func_002F60A0(chr);
    if (args[1].type == 3) {
        args[1].value.p[1] = value;
    }
    return 1;
}
