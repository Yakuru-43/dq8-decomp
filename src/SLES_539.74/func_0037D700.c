// range: 0x37D700 0x37D780
#include "common.h"

extern s32 func_002D34C0(void);
extern void func_002D38E0(s32, s32, s32, s32);
extern void func_002D6B20(s32, s32, s32, s32, s32);

void func_0037D700(s32 visible, s32 index) {
    s32 obj = func_002D34C0();

    if (obj == 0) {
        return;
    }
    func_002D38E0(obj, 0x18706, visible != 0, -1);
    func_002D6B20(obj, index + 0x2B70, 0x18706, 0, 0);
}
