// range: 0x1CF7F0 0x1CF880
#include "common.h"

typedef struct ScriptArg {
    s32 tag;
    union {
        s32 i;
        f32 f;
        struct ScriptArg *ref;
    } value;
} ScriptArg;

void *func_001814D0(void);
s16 func_00308460(void *, s32);

static inline s32 GetInt(ScriptArg *arg) {
    if (arg->tag == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: read the game data's value for an id into the second argument. */
s32 func_001CF7F0(ScriptArg *args) {
    s32 id = GetInt(&args[0]);
    void *data = func_001814D0();
    s32 value;

    if (data != NULL) {
        value = func_00308460(data, id);
        switch (args[1].tag) {
        case 3:
            args[1].value.ref->value.i = value;
            break;
        }
        return 1;
    }
    return 0;
}
