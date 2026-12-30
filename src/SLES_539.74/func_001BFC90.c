// range: 0x1BFC90 0x1BFD20
#include "common.h"

typedef struct ScriptArg {
    s32 tag;
    union {
        s32 i;
        f32 f;
        struct ScriptArg *ref;
    } value;
} ScriptArg;

typedef struct {
    u8 unk0[0x2C];
    s32 values[1];
} Work;

Work *func_00201CA0(void);

/* Script command: read one saved value into each argument. */
s32 func_001BFC90(ScriptArg *args, s32 count) {
    s32 i;
    s32 value;
    ScriptArg *arg;

    for (i = 0; i < count; i++) {
        value = func_00201CA0()->values[i];
        arg = args++;
        if (arg->tag == 3) {
            arg->value.ref->value.i = value;
        }
    }
    return 1;
}
