// range: 0x001B37C0 0x001B3860
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

extern void *D_00412F70[];
extern void *func_002BD8D0(s32 id);
extern void func_001B4710(ScriptArg *args, s32 count, void *object);

static inline s32 GetInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

static inline void *FindObject(s32 id) {
    void **slot;

    if (id < 4) {
        return func_002BD8D0(id);
    }
    id -= 0x40;
    slot = &D_00412F70[id];
    return *slot;
}

/* Script command: run func_001B4710 on the object named by the first argument
 * (below 4: a built-in one, from 0x40 up: the script's own table). */
s32 func_001B37C0(ScriptArg *args, s32 count) {
    void *object = FindObject(GetInt(&args[0]));

    if (object != NULL) {
        func_001B4710(&args[1], count, object);
        return 1;
    }
    return 0;
}
