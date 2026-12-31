// range: 0x37AAF0 0x37AB80
#include "common.h"

typedef struct {
    char unk00[0x10];
    s16 kind;
} Entry;

void func_002D38E0(s32, s32, s32, s32);
s32 func_00201CD0(void);
Entry *func_00370FA0(s32, char *);
void func_0037D060(s32);
extern char D_003D54D0[] __attribute__((section(".data")));

s32 func_0037AAF0(s32 obj) {
    func_002D38E0(obj, 0x18703, 1, -1);
    func_002D38E0(obj, 0x485, 0, -1);
    if (func_00370FA0(func_00201CD0(), D_003D54D0)->kind == 3) {
        func_0037D060(-1);
    }
    return 1;
}
