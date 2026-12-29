// range: 0x464BB0 0x464C30
#include "common.h"

extern void func_3768A0(s32 *list);
extern void func_3766A0(s32 *list, s32 id, s32 arg2);
extern void func_3794C0(s8 count, s32 *list, s32 arg2);
extern s32 func_3793B0(s32 menu, s32 work, s32 arg2, s32 target);
extern s32 func_00464C30(void);
extern s8 D_003E1A38;

s32 func_00464BB0(s32 menu, s32 work) {
    s32 list[88];

    D_003E1A38 = 0;
    func_3768A0(list);
    func_3766A0(list, func_00464C30() + 0x442, 0);
    func_3794C0(1, list, 0);
    func_3793B0(menu, work, 0, 0x18703);
    return 1;
}
