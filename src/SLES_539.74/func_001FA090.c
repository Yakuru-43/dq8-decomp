// range: 0x1FA090 0x1FA110
#include "common.h"

typedef struct ScriptArg {
    s32 type;
    s32 value;
} ScriptArg;

extern void *D_003E07E0;

extern s32 func_001667C0(ScriptArg *arg);
extern void func_00229D90(void *obj, s32 value);

/* Script command: pass every argument to the current object. */
s32 func_001FA090(ScriptArg *args, s32 count) {
    s32 i;

    if (D_003E07E0 == NULL) {
        return 0;
    }
    for (i = 0; i < count; i++) {
        func_00229D90(D_003E07E0, func_001667C0(args++));
    }
    return 1;
}
