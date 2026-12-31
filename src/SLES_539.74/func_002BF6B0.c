// range: 0x2BF6B0 0x2BF750
#include "common.h"

extern char D_003CCFE8[];
extern char D_003CCFF0[];

extern s32 func_002BF850(char *name, s32 arg1, s32 arg2, s32 arg3);
extern s32 func_001339E0(char *dst, const char *fmt, ...); /* sprintf-like */
extern void *func_00161E80(void *archive, char *name, s32 *size);

/* Looks up the two files of a model in an archive. */
void func_002BF6B0(s32 arg0, s32 arg1, void *archive, void **files) {
    char name[0x80];
    char first[0x40];
    char second[0x40];

    func_002BF850(name, arg0, arg1, 0);
    func_001339E0(first, D_003CCFE8, name);
    func_001339E0(second, D_003CCFF0, name);
    files[0] = func_00161E80(archive, first, NULL);
    files[1] = func_00161E80(archive, second, NULL);
}
