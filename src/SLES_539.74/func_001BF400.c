// range: 0x1BF400 0x1BF490
#include "common.h"

typedef struct ScriptArg {
    s32 tag;
    union {
        s32 i;
        f32 f;
        struct ScriptArg *ref;
    } value;
} ScriptArg;

s32 func_002BD500(void);

/* Script command: mode 0 reads a value into the second argument, mode 1 does nothing. */
s32 func_001BF400(ScriptArg *args) {
    s32 mode;
    s32 result;

    if (args[0].tag == 1) {
        mode = (s32)args[0].value.f;
    } else {
        mode = args[0].value.i;
    }
    switch (mode) {
    case 0:
        result = func_002BD500();
        if (args[1].tag == 3) {
            args[1].value.ref->value.i = result;
        }
        break;
    case 1:
        break;
    }
    return 1;
}
