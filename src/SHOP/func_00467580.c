// range: 0x467580 0x467610
#include "common.h"

s32 func_202530(void);
void func_2D38E0(s32, s32, s32, s32);
void func_3710B0(void *, s32, s32);
void func_0045F690(s32);
void func_0045F700(s32);
void func_00463BD0(void);
s32 func_00463D30(s32);
void func_004643C0(s32, s32);
void func_00467610(s32);

/* The member list has one entry more than the party; select its last one. */
s32 func_00467580(void *menu, s32 panel) {
    func_3710B0(menu, 1, func_202530() + 1 - 1);
    func_00463BD0();
    func_2D38E0(panel, 0x17A3, 1, -1);
    func_004643C0(0, 1);
    func_00467610(func_00463D30(0));
    func_0045F700(1);
    func_0045F690(1);
    return 1;
}
