// range: 0x0046DAE0 0x0046DB40
#include "common.h"

extern s8 D_003E151C;
extern s8 D_003E154C;
extern void func_2D38E0(s32, s32, s32, s32);
extern void func_373110(void);
extern s32 func_37B030(s32, s32);
extern void func_37CEA0(s32);

s32 func_0046DAE0(void *state, s32 window) {
    func_37CEA0(0);
    func_373110();
    func_2D38E0(window, 0x18703, 0, -1);
    D_003E151C = func_37B030(1, D_003E154C);
    return 1;
}
