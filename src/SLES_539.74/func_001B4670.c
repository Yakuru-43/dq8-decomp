// range: 0x001B4670 0x001B4710
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

extern char *D_003E0664;
extern void *func_002BD8D0(s32 id);
extern char *func_0033A090(char *table, s32 id);
extern void func_001B4710(ScriptArg *args, s32 count, void *object);

static inline s32 GetInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: run func_001B4710 on the object named by the first argument
 * (below 4: a built-in one, from 4 up: an entry of the scene's table). */
s32 func_001B4670(ScriptArg *args, s32 count) {
    s32 id = GetInt(&args[0]);
    void *object;
    char *entry;

    if (id < 4) {
        object = func_002BD8D0(id);
    } else {
        entry = func_0033A090(D_003E0664 + 0x6B34, id);
        if (entry == NULL) {
            return 0;
        }
        object = entry + 0x90;
    }
    if (object == NULL) {
        return 0;
    }
    func_001B4710(&args[1], count, object);
    return 1;
}
