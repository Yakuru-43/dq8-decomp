// range: 0x001B3B80 0x001B3C20
#include "common.h"

typedef struct ScriptArg {
    /* 0x0 */ s32 type;             /* 3: reference */
    /* 0x4 */ union {
        s32 i;
        struct ScriptArg *ref;
    } value;
} ScriptArg;

extern s32 func_00305FC0(s32);
extern s32 func_00305F40(void);
extern void func_00305F60(void);

static inline void SetInt(ScriptArg *arg, s32 value) {
    if (arg->type == 3) {
        arg->value.ref->value.i = value;
    }
}

/* Script command: return the state of func_00305FC0 and, when it is 0, its result. */
s32 func_001B3B80(ScriptArg *args) {
    s32 result;
    s32 busy = func_00305FC0(0);

    if (busy == 0) {
        result = func_00305F40();
        func_00305F60();
    }
    SetInt(&args[0], busy);
    SetInt(&args[1], result);
    return 1;
}
