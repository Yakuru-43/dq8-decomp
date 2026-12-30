// range: 0x001CD2D0 0x001CD370
#include "common.h"

typedef struct ScriptArg {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
        struct ScriptArg *ref;
    } value;
} ScriptArg;

extern s32 D_00412150[];

static inline s32 FindIndex(s32 id) {
    s32 i;

    for (i = 0; i < 0x20; i++) {
        if (id == D_00412150[i]) {
            return i;
        }
    }
    return -1;
}

/* Script command: find a number's index in D_00412150 and return it through
 * the second argument. */
s32 func_001CD2D0(ScriptArg *args) {
    s32 id;
    s32 index;

    if (args[0].type == 1) {
        id = (s32)args[0].value.f;
    } else {
        id = args[0].value.i;
    }
    index = FindIndex(id);
    if (index < 0) {
        return 0;
    }
    if (args[1].type == 3) {
        args[1].value.ref->value.i = index;
    }
    return 1;
}
