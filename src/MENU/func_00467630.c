// range: 0x00467630 0x00467680
#include "common.h"

extern s32 D_003E1B10;
extern s32 D_003E1B14;
extern char D_004791A0[];

extern void func_376300(s32, s32);
extern void func_37C760(void);
extern void func_376130(void);
extern s32 func_201CD0(void);
extern void func_370C00(s32, void *, s32);

s32 func_00467630(void) {
    func_376300(D_003E1B10, D_003E1B14);
    func_37C760();
    func_376130();
    func_370C00(func_201CD0(), D_004791A0, 0);
    return 1;
}
