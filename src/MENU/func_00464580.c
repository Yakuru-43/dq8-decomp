// range: 0x464580 0x464600
#include "common.h"

extern void func_3768A0(s32 *list);
extern void func_3766A0(s32 *list, s32 id, s32 arg2);
extern void func_3794C0(s8 count, s32 *list, s32 arg2);
extern s32 func_3793B0(s32 menu, s32 work, s32 arg2, s32 target);
extern s8 D_003E1A40;

s32 func_00464580(s32 menu, s32 work) {
    s32 list[88];

    D_003E1A40 = 0;
    func_3768A0(list);
    func_3766A0(list, 0x410, 0);
    func_3794C0(1, list, 0);
    func_3793B0(menu, work, 0, 0x18703);
    return 1;
}
