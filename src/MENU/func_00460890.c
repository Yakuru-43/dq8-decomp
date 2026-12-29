// range: 0x460890 0x460910
#include "common.h"

extern void func_37E170(s32 arg0, s32 arg1);
extern s32 func_00465610(void);
extern void func_37DD00(s32 arg0, s32 arg1);
extern void func_37CEA0(s32 arg0);
extern void func_37EA60(s32 arg0);
extern void func_2D38E0(s32 work, s32 id, s32 visible, s32 arg3);
extern void func_37CE30(s32 negative);
extern void func_37AAF0(s32 work);
extern s32 D_00458B94 __attribute__((section(".data")));

s32 func_00460890(s32 work) {
    func_37E170(D_00458B94, 0);
    func_37DD00(D_00458B94, func_00465610());
    func_37CEA0(0);
    func_37EA60(-1);
    func_2D38E0(work, 0x4A6, 0, -1);
    func_37CE30(1);
    func_37AAF0(work);
    return 0;
}
