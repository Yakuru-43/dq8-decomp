// range: 0x287ED0 0x287F40
#include "common.h"

void func_0028C740(char *, f32);

void func_00287ED0(char *arg0, f32 arg1) {
    s32 i;

    i = 0;
    while (i < *(s32 *)(arg0 + 0x204)) {
        func_0028C740(*(char **)(arg0 + 0x208) + i * 0x170, arg1);
        i++;
    }
}
