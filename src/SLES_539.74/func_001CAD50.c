// range: 0x001CAD50 0x001CAE00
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

extern void *func_001A2130(s32 id);
extern void func_001EA0A0(void *object, char *name, s32 arg2);

static inline s32 GetInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: call func_001EA0A0 on an object with a string and an optional
 * integer (0 when it is missing). */
s32 func_001CAD50(ScriptArg *args, s32 count) {
    s32 value = 0;
    void *object = func_001A2130(GetInt(&args[0]));
    char *name = args[1].value.str;

    if (count >= 3) {
        value = GetInt(&args[2]);
    }
    if (object == NULL) {
        return 0;
    }
    func_001EA0A0(object, name, value);
    return 1;
}
