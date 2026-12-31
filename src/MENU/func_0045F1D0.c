// range: 0x45F1D0 0x45F250
#include "common.h"

extern s32 func_2D34C0();
extern s32 func_1FFBE0(s32, s32);
extern void func_37B350(s32);
extern s32 func_201CC0(void);
extern void func_372E60(s32, s32, s32);

s32 func_0045F1D0(s32 arg0, s32 arg1) {
    func_2D34C0();
    if (arg1 != 0) {
        return 0;
    }
    if (func_1FFBE0(0, 0) != 1) {
        return 0;
    }
    func_37B350(6);
    func_372E60(func_201CC0(), 2, 1);
    return 0;
}
