// range: 0x1C2290 0x1C2320
#include "common.h"

typedef struct {
    s32 tag;
    union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

s32 func_0037B4D0(void *, s32, f32, f32);
extern M2C_UNK D_004121D0 __attribute__((section(".data")));

static inline f32 GetFloat(ScriptArg *arg) {
    if (arg->tag == 0) {
        return (f32)arg->value.i;
    }
    return arg->value.f;
}

/* Script command: pass an id, a float and a second float divided by 50 to the global object. */
s32 func_001C2290(ScriptArg *args) {
    ScriptArg *arg;
    s32 id;
    f32 value;
    f32 scale;

    if (args[0].tag == 1) {
        id = (s32)args[0].value.f;
    } else {
        id = args[0].value.i;
    }
    arg = &args[1];
    if (arg->tag == 0) {
        value = (f32)arg->value.i;
    } else {
        value = arg->value.f;
    }
    scale = GetFloat(&args[2]);
    func_0037B4D0(&D_004121D0, id, value, scale / 50.0f);
    return 1;
}
