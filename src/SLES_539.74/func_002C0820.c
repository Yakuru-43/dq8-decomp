// range: 0x2C0820 0x2C08B0
#include "common.h"

extern char *func_00181420(void);
extern s32 func_00203940(char *work, s32 id, s32 arg2);
extern void func_002C08B0(char *name, s32 alt, s32 id, s32 kind);
extern void func_001339E0(char *dst, char *format, char *name); /* sprintf */
extern char *func_001340C0(char *dst, char *src);               /* strcpy */
extern char D_003CD078[];

/* Builds the alternate file name of number `id` in `dst`, formatted as a path if `full`. */
s32 func_002C0820(s32 id, char *dst, s32 full) {
    char name[0x40];

    func_002C08B0(name, 1, id, func_00203940(func_00181420(), id, 0));
    if (full != 0) {
        func_001339E0(dst, D_003CD078, name);
    } else {
        func_001340C0(dst, name);
    }
    return 1;
}
