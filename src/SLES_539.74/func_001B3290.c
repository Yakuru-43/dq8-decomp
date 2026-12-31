// range: 0x001B3290 0x001B3330
#include "common.h"

typedef struct ScriptArg {
    /* 0x0 */ s32 type;             /* 0 int, 1 float, 3 reference */
    /* 0x4 */ union {
        s32 i;
        f32 f;
        struct ScriptArg *ref;
    } value;
} ScriptArg;

extern s32 *func_002B9210(void);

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

/* Script command: set (0) or get (1) the first field of the current object. */
s32 func_001B3290(ScriptArg *args) {
    s32 *work = func_002B9210();

    if (work == NULL) {
        return 0;
    }
    switch (GetInt(&args[0])) {
    case 0:
        *work = GetInt(&args[1]);
        break;
    case 1:
        SetInt(&args[1], *work);
        break;
    default:
        return 0;
    }
    return 1;
}
