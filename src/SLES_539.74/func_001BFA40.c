// range: 0x001BFA40 0x001BFAF0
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

extern void *func_001814D0(void);
extern s32 func_00308030(void *obj);
extern void func_00308040(void *obj, s32 value);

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

/* Script command: set (0) or get (1) the value func_00308040 / func_00308030 keep
 * in the current object. */
s32 func_001BFA40(ScriptArg *args) {
    void *obj;

    obj = func_001814D0();
    if (obj == NULL) {
        return 0;
    }
    switch (GetInt(args)) {
    case 0:
        func_00308040(obj, GetInt(&args[1]));
        break;
    case 1:
        SetInt(&args[1], func_00308030(obj));
        break;
    }
    return 1;
}
