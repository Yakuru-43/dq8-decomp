// range: 0x4659B0 0x465A10
#include "common.h"

void *func_2D34C0(void);
void func_2D38E0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0045FDE0(s32 arg0, s32 arg1);

void func_004659B0(void) {
    void *obj = func_2D34C0();

    func_0045FDE0(0, 0);
    func_2D38E0(obj, 0x2745, 0, -1);
    func_2D38E0(obj, 0x17A3, 1, -1);
}
