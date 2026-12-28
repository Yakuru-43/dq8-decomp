// range: 0x467F30 0x467FA0
#include "common.h"

typedef struct {
    u128 q[22];
} ShopWindow;

extern void func_3766A0(ShopWindow *, s32, s32);
extern void func_3768A0(ShopWindow *);
extern void func_3793B0(s32, s32, s32, s32);
extern void func_3794C0(s32, ShopWindow *, s32);

void func_00467F30(s32 arg0, s32 arg1) {
    ShopWindow window;

    func_3768A0(&window);
    func_3766A0(&window, 0x3322, 1);
    func_3794C0(0, &window, 0);
    func_3793B0(arg0, arg1, 0, 0x17A3);
}
