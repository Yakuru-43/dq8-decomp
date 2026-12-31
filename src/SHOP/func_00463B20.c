// range: 0x463B20 0x463BB0
#include "common.h"

s32 func_202530(void);
void func_2D38E0(s32, s32, s32, s32);
void func_3710B0(void *, s32, s32);
void func_0045F690(s32);
void func_0045F700(s32);
void func_00463BD0(void);
void func_00463E50(s32);
void func_004643C0(s32, s32);
extern s8 D_003E19A0[5];

/* The member list has one entry more than the party; select its last one. */
s32 func_00463B20(void *menu, s32 panel) {
    func_3710B0(menu, 1, func_202530() + 1 - 1);
    func_00463BD0();
    func_2D38E0(panel, 0x17A3, 1, -1);
    func_004643C0(0, 1);
    func_00463E50(D_003E19A0[0]);
    func_0045F700(1);
    func_0045F690(1);
    return 1;
}
