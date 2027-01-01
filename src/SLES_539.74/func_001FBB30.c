// range: 0x1FBB30 0x1FBBE0
#include "common.h"

typedef struct ScriptArg {
    s32 type;
    s32 value;
} ScriptArg;

extern s8 D_00415854 __attribute__((section(".data")));
extern s8 D_00415855 __attribute__((section(".data")));
extern s8 D_00415856 __attribute__((section(".data")));
extern s8 D_00415857 __attribute__((section(".data")));

extern s8 func_001667C0(ScriptArg *arg);

/* Script command: set up to four byte settings, one per argument given. */
s32 func_001FBB30(ScriptArg *args, s32 count) {
    if (count > 0) {
        D_00415854 = func_001667C0(args++);
    }
    if (count > 1) {
        D_00415855 = func_001667C0(args++);
    }
    if (count > 2) {
        D_00415856 = func_001667C0(args++);
    }
    if (count > 3) {
        D_00415857 = func_001667C0(args);
    }
    return 1;
}
