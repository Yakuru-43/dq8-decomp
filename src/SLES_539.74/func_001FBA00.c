// range: 0x1FBA00 0x1FBA80
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

s32 func_00166760(ScriptArg *);
s32 func_001667C0(ScriptArg *);
extern s16 D_0041584C __attribute__((section(".data")));

s32 func_001FBA00(ScriptArg *args, s32 count) {
    D_0041584C = func_001667C0(args++);
    if (func_001667C0(args++) != 0) {
        D_0041584C = -1;
    }
    if (count > 2) {
        func_00166760(args);
    }
    return 1;
}
