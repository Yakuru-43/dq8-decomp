// range: 0x001CEB00 0x001CEBB0
#include "common.h"

typedef struct ScriptArg {
    /* 0x0 */ s32 type;             /* 1 = float, 3 = reference */
    /* 0x4 */ union {
        s32 i;
        f32 f;
        struct ScriptArg *ref;
    } value;
} ScriptArg;

extern s32 D_004120D0[];

static inline void SetFlag(s32 id, s32 set) {
    s32 word;
    s32 mask;

    if (id < 0) {
        return;
    }
    word = id / 32;
    if (word >= 32) {
        return;
    }
    mask = 1 << (id % 32);
    D_004120D0[word] &= ~mask;
    if (set != 0) {
        D_004120D0[word] |= mask;
    }
}

/* Script command: set or clear a flag of D_004120D0. */
s32 func_001CEB00(ScriptArg *args) {
    s32 id;
    s32 set;

    if (args[0].type == 1) {
        id = (s32)args[0].value.f;
    } else {
        id = args[0].value.i;
    }
    if (args[1].type == 1) {
        set = (s32)args[1].value.f;
    } else {
        set = args[1].value.i;
    }
    SetFlag(id, set);
    return 1;
}
