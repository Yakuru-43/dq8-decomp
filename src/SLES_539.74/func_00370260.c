// range: 0x370260 0x3702F0
#include "common.h"

typedef struct ScriptArg ScriptArg;

extern char *func_00166760(ScriptArg *arg); /* string argument */
extern s32 func_001679C0(char *a, char *b); /* strcmp */
extern char *D_003AED30[];
extern s16 D_00458810[];
extern s32 D_003E1490;
extern s8 D_003E1494;

/* Selects the entry with the given name and stores the current value in its slot. */
s32 func_00370260(ScriptArg *arg) {
    char *name = func_00166760(arg);
    s32 i;

    if (name == NULL) {
        return 0;
    }
    for (i = 0; D_003AED30[i] != NULL; i++) {
        if (func_001679C0(D_003AED30[i], name) == 0) {
            D_00458810[i] = D_003E1490;
            D_003E1494 = i;
            break;
        }
    }
    return 1;
}
