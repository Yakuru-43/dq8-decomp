// range: 0x001CD580 0x001CD630
#include "common.h"

typedef struct ScriptArg {
    /* 0x0 */ s32 type;             /* 1 = float, 3 = reference */
    /* 0x4 */ union {
        s32 i;
        f32 f;
        struct ScriptArg *ref;
    } value;
} ScriptArg;

extern void func_0015DC80(f32 r, f32 g, f32 b, f32 a);

static inline s32 GetInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: call func_0015DC80 with the three integer arguments and
 * 128. */
s32 func_001CD580(ScriptArg *args) {
    ScriptArg *arg;
    s32 r;
    s32 g;
    s32 b;

    r = GetInt(&args[0]);
    arg = &args[1];
    if (arg->type == 1) {
        g = (s32)arg->value.f;
    } else {
        g = arg->value.i;
    }
    b = GetInt(&args[2]);
    func_0015DC80(r, g, b, 128.0f);
    return 1;
}
