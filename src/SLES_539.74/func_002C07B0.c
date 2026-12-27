// range: 0x2C07B0 0x2C0820
#include "common.h"

extern char *func_00181420(void);
extern s32 func_00203940(char *work, s32 id, s32 arg2);
extern void func_002C08B0(char *name, s32 alt, s32 id, s32 kind);
extern void func_001339E0(void *dst, char *format, char *name);
extern char D_003CD078[];

/* Builds the file name of number `id` and formats it into `dst`. */
s32 func_002C07B0(s32 id, void *dst) {
    char name[0x40];

    func_002C08B0(name, 0, id, func_00203940(func_00181420(), id, 0));
    func_001339E0(dst, D_003CD078, name);
    return 1;
}
