// range: 0x280340 0x2803B0
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

extern s32 D_00420964 __attribute__((section(".data")));
extern s32 D_00420968 __attribute__((section(".data")));

s32 func_00166760(ScriptArg *arg);
s32 func_001667C0(ScriptArg *arg);

/* Script command: sets D_00420964 and, with a third argument, D_00420968. */
s32 func_00280340(ScriptArg *args, s32 count) {
    D_00420964 = func_001667C0(args++);
    func_00166760(args++);
    if (count >= 3) {
        D_00420968 = func_001667C0(args);
    }
    return 1;
}
