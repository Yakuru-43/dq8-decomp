// range: 0x001C9830 0x001C98E0
#include "common.h"

typedef struct ScriptArg {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
        struct ScriptArg *ref;
    } value;
} ScriptArg;

extern void *func_001A2190(s32 id);
extern void func_002F5FE0(void *object, s32 index, s32 value);

static inline s32 GetInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: call func_002F5FE0 on an object with a 1-based index and a value. */
s32 func_001C9830(ScriptArg *args) {
    void *object = func_001A2190(GetInt(&args[0]));
    ScriptArg *arg;
    s32 index;

    if (object == NULL) {
        return 0;
    }
    arg = &args[1];
    index = GetInt(arg);
    func_002F5FE0(object, index - 1, GetInt(&args[2]));
    return 1;
}
