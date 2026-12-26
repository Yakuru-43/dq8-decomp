// range: 0x36F130 0x36F170
#include "common.h"

extern void func_0036F170(char *, char *, s32);
extern char *func_001340C0(char *, char *); /* strcpy */

/* Builds a string from dst in a local buffer and copies it back. */
void func_0036F130(char *dst, s32 arg1) {
    char buf[0x100];

    if (dst != NULL) {
        func_0036F170(dst, buf, arg1);
        func_001340C0(dst, buf);
    }
}
