// range: 0x1FBA80 0x1FBAF0
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

s8 func_001667C0(ScriptArg *);
extern s8 D_00415852 __attribute__((section(".data")));
extern s8 D_00415853 __attribute__((section(".data")));

s32 func_001FBA80(ScriptArg *args, s32 count) {
    if (count > 0) {
        D_00415852 = func_001667C0(args++);
    }
    if (count > 1) {
        D_00415853 = func_001667C0(args);
    }
    return 1;
}
