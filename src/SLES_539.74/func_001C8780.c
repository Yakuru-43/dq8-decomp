// range: 0x1C8780 0x1C8840
#include "common.h"

typedef struct ScriptArg {
    /* 0x0 */ s32 type;             /* 1 = float, 3 = reference */
    /* 0x4 */ union { s32 i; f32 f; struct ScriptArg *ref; } value;
} ScriptArg;

extern void *func_001A2190(s32 id);
extern u16 *func_002EF460(void *owner, s32 id);

static inline s32 ScriptArg_ToInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: store in argument 3 the address func_002EF460 returns for
 * the unit and chunk ids in arguments 1 and 2. */
s32 func_001C8780(ScriptArg *args, s32 count) {
    s32 id;
    s32 key;
    u16 *chunk;
    ScriptArg *arg;
    void *unit;

    if (count != 3) {
        return 0;
    }
    id = ScriptArg_ToInt(&args[0]);
    arg = &args[1];
    if (arg->type == 1) {
        key = (s32)arg->value.f;
    } else {
        key = arg->value.i;
    }
    unit = func_001A2190(id);
    if (unit == NULL) {
        return 0;
    }
    chunk = func_002EF460(unit, key);
    switch (args[2].type) {
    case 3:
        args[2].value.ref->value.i = (s32)chunk;
        break;
    }
    return 1;
}
