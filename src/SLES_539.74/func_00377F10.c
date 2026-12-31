// range: 0x377F10 0x377F90
#include "common.h"

extern void func_0024D920(s32, s32, char *, s32);
extern s32 func_001339E0(char *, char *, ...); /* sprintf */
extern char D_003D5420[];
extern char D_003D5438[];

void func_00377F10(s32 id, s32 alternate, char *out) {
    char name[0x80];

    func_0024D920(id, 0, name, 0);
    if (alternate != 0) {
        func_001339E0(out, D_003D5420, name);
    } else {
        func_001339E0(out, D_003D5438, name);
    }
}
