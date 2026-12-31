// range: 0x1C99E0 0x1C9A70
#include "common.h"

typedef struct ScriptArg {
    s32 tag;
    union {
        s32 i;
        f32 f;
        struct ScriptArg *ref;
    } value;
} ScriptArg;

void *func_001A2190(s32);
s32 func_002F60A0(void *);

static inline s32 GetInt(ScriptArg *arg) {
    if (arg->tag == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: tell in the second argument whether an object's value is zero. */
s32 func_001C99E0(ScriptArg *args) {
    void *object = func_001A2190(GetInt(&args[0]));
    s32 isZero;

    if (object != NULL) {
        isZero = func_002F60A0(object) == 0;
        switch (args[1].tag) {
        case 3:
            args[1].value.ref->value.i = isZero;
            break;
        }
        return 1;
    }
    return 0;
}
