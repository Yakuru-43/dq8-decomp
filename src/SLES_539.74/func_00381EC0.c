// range: 0x381EC0 0x381F50
#include "common.h"

s32 func_002D34C0(void);
void func_002D4240(s32, s32, s32, s32);
void func_002D6430(s32, s32, s32, s32, s32, s32);
void func_00312DF0(void);
void func_00313230(void);
extern s8 D_003E15C4;

void func_00381EC0(void) {
    s32 work = func_002D34C0();

    func_002D4240(work, 0x138C, 1, 1);
    func_002D4240(work, 0x138E, 0, 1);
    func_002D4240(work, 0x138D, 1, 0);
    func_00313230();
    func_00312DF0();
    D_003E15C4 = 0;
    func_002D6430(work, 0x13A6, 0, 0x1421, -0x23, -3);
}
