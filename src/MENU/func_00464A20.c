// range: 0x00464A20 0x00464A70
#include "common.h"

extern s32 func_2D34C0(void);
extern void func_37D1A0(s32);

void func_00464A20(s32 arg0) {
    func_2D34C0();
    if (arg0 != 0) {
        func_37D1A0(3);
    } else {
        func_37D1A0(1);
    }
}
