// range: 0x1EE9C0 0x1EEA60
#include "common.h"

extern char *func_001EE7E0(void *);
extern char *func_00166760(char *);
extern s32 func_001341D8(char *);
extern s32 func_0018F5A0(s32);
extern char *func_0014E130(void *, s32);
extern void func_001340C0(char *, char *);
extern void func_001EEA60(char *, char *);
extern void *D_003E076C;
extern void *D_003E0770;

/* Script command: gives the current object its own copy of a string argument. */
s32 func_001EE9C0(char *args) {
    char *obj;
    char *name;
    char *copy;

    if (D_003E076C == NULL) {
        return 0;
    }
    obj = func_001EE7E0(D_003E076C);
    name = func_00166760(args);
    if (name != NULL) {
        copy = func_0014E130(D_003E0770, func_0018F5A0(func_001341D8(name) + 1));
        func_001340C0(copy, name);
        func_001EEA60(obj, copy);
    }
    return 1;
}
