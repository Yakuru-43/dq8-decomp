// range: 0x467FA0 0x468010
#include "common.h"

typedef struct {
    u128 q[22];
} ShopWindow;

extern void func_2D38E0(s32, s32, s32, s32);
extern void func_3766A0(ShopWindow *, s32, s32);
extern void func_3768A0(ShopWindow *);
extern void func_3795E0(void);
extern void func_379760(ShopWindow *, s32, s32, void (*)(s32), s32);
extern void func_00465630(s32);
extern void func_004680F0(s32);

void func_00467FA0(s32 arg0, s32 arg1) {
    ShopWindow window;

    func_2D38E0(arg1, 0x17A3, 0, -1);
    func_00465630(0);
    func_3768A0(&window);
    func_3766A0(&window, 0x32CB, 1);
    func_379760(&window, 0, 0, func_004680F0, 1);
    func_3795E0();
}
