// range: 0x001B8900 0x001B89B0
#include "common.h"

typedef struct ScriptArg {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
        char *str;
        struct ScriptArg *ref;
    } value;
} ScriptArg;

extern s32 func_002020F0(s32 index);

static inline s32 GetInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

static inline void SetInt(ScriptArg *arg, s32 value) {
    if (arg->type == 3) {
        arg->value.ref->value.i = value;
    }
}

/* Script command: store func_002020F0 of an index (0 to 3) in the next reference
 * argument; an index out of range first clears one reference. */
s32 func_001B8900(ScriptArg *args) {
    s32 index;

    index = GetInt(args++);
    if (index < 0 || index >= 4) {
        SetInt(args++, 0);
    }
    SetInt(args, func_002020F0(index));
    return 1;
}
