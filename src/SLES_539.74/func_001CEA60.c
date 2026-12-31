// range: 0x001CEA60 0x001CEB00
#include "common.h"

typedef struct ScriptArg {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
        struct ScriptArg *ref;
    } value;
} ScriptArg;

extern s32 D_004120D0[];

static inline s32 IsFlagSet(s32 id) {
    s32 word;

    if (id < 0) {
        return 0;
    }
    word = id / 32;
    if (word >= 32) {
        return 0;
    }
    return ((1 << (id % 32)) & D_004120D0[word]) != 0;
}

/* Script command: return the state of a flag of D_004120D0 through the second
 * argument. */
s32 func_001CEA60(ScriptArg *args) {
    s32 id;
    s32 set;

    if (args[0].type == 1) {
        id = (s32)args[0].value.f;
    } else {
        id = args[0].value.i;
    }
    set = IsFlagSet(id);
    if (args[1].type == 3) {
        args[1].value.ref->value.i = set;
    }
    return 1;
}
