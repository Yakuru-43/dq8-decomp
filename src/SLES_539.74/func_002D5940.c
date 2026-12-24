// range: 0x2D5940 0x2D5990
#include "common.h"

char *func_002D4150(s32, s32);
char *func_001340C0(char *, char *);

void func_002D5940(s32 arg0, s32 arg1, char *name) {
    char *entry = func_002D4150(arg0, arg1);

    if (entry == NULL) {
        return;
    }
    if (name != NULL) {
        func_001340C0(entry + 8, name);
        return;
    }
    entry[8] = 0;
}
