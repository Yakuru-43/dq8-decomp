// range: 0x4643C0 0x464420
#include "common.h"

extern void *func_2D34C0(void);
void func_00464530(void *arg0, s32 arg1);

void func_004643C0(void *arg0, s32 arg1) {
    func_2D34C0();
    if (arg1 != 0) {
        func_00464530(arg0, 1);
    } else {
        func_00464530(arg0, 0);
    }
}
