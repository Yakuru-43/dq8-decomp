// range: 0x37CE30 0x37CEA0
#include "common.h"

extern s32 func_002D34C0(void);
extern void func_002D5C20(s32, s32, s32, s32, s32, s32);

void func_0037CE30(s32 negative) {
    s32 obj = func_002D34C0();

    if (obj == 0) {
        return;
    }
    if (negative != 0) {
        func_002D5C20(obj, 0x4A6, 1, -1, 0, 1);
    } else {
        func_002D5C20(obj, 0x4A6, 1, 1, 0, 1);
    }
}
