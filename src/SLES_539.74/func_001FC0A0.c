// range: 0x1FC0A0 0x1FC130
#include "common.h"

typedef struct ScriptArg {
    s32 type;
    s32 value;
} ScriptArg;

extern s32 D_003E07FC;   /* heap */
extern char *D_003E0800; /* copy of the name */
extern s32 D_003E0804;

extern char *func_00166760(ScriptArg *arg);
extern s32 func_001667C0(ScriptArg *arg);
extern u32 func_001341D8(char *);           /* strlen */
extern char *func_0014E130(s32 heap, s32 quadwords);
extern char *func_001340C0(char *, char *); /* strcpy */

/* Script command: keep a copy of the name and the number after it. */
s32 func_001FC0A0(ScriptArg *args) {
    char *name;
    char *copy;

    name = func_00166760(args++);
    if (name != NULL) {
        copy = func_0014E130(D_003E07FC, ((func_001341D8(name) + 1) >> 4) + 1);
        func_001340C0(copy, name);
        D_003E0800 = copy;
    }
    D_003E0804 = func_001667C0(args);
    return 1;
}
