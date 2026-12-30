// range: 0x227860 0x2278F0
#include "common.h"

extern void func_00221B00(s32 window, s32 arg1);
extern void func_002209F0(s32 window, s32 arg1);
extern void func_00220FB0(s32 window, s32 text, s32 flags);
extern void func_00220F00(s32 window, s32 arg1);
extern void func_002211E0(s32 window, s32 arg1, s32 arg2, s32 arg3);
extern void func_0022AB50(s32 sound);

/* opens a window with the given text, or with the default message */
void func_00227860(s32 window, s32 arg1, s32 text) {
    func_00221B00(window, 0);
    func_002209F0(window, 0x5A);
    if (text != 0) {
        func_00220FB0(window, text, 0x2000044);
    } else {
        func_002211E0(window, 1, 0x17E, 0xFA);
    }
    func_00220F00(window, 0);
    func_0022AB50(3);
}
