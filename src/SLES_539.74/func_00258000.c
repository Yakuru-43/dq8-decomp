// range: 0x00258000 0x00258070
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

extern char D_0041C930[];
extern char D_0041C938[];
extern char *func_00166760(ScriptArg *arg);
extern void func_001340C0(char *dst, char *src);

/* script command: sets the two names */
s32 func_00258000(ScriptArg *args) {
    char *first = func_00166760(args++);
    char *second = func_00166760(args);

    if (first != 0) {
        func_001340C0(D_0041C930, first);
    }
    if (second != 0) {
        func_001340C0(D_0041C938, second);
    }
    return 1;
}
