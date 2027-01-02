// range: 0x350ED0 0x350F80
#include "common.h"

extern char D_003D3660[] __attribute__((section(".data")));
extern s32 *D_003E1374;
extern s8 D_003E1378;

s32 func_0018F130(char *name);
char *func_001814D0(void);
s16 func_00308490(char *, s32, s16);
s32 func_003515A0(void);

void func_00350ED0(s32 arg0, s32 map) {
    s32 state;
    s32 count;

    if (func_003515A0() == 0) {
        return;
    }
    state = 0;
    if (map == func_0018F130(D_003D3660)) {
        state = 1;
    }
    if (0 < state) {
        count = *D_003E1374;
        if (count <= 0) {
            count = 0;
        }
        func_00308490(func_001814D0(), 0x22, count);
    }
    func_00308490(func_001814D0(), 0x21, state);
    D_003E1378 = 0;
}
