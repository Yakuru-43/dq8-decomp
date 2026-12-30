// range: 0x1C9A70 0x1C9B00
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

/* Script command: tell in the second argument whether an object's value is 5. */
s32 func_001C9A70(ScriptArg *args) {
    void *object = func_001A2190(GetInt(&args[0]));
    s32 matches;

    if (object != NULL) {
        matches = func_002F60A0(object) == 5;
        switch (args[1].tag) {
        case 3:
            args[1].value.ref->value.i = matches;
            break;
        }
        return 1;
    }
    return 0;
}
