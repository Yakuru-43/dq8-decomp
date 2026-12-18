// range: 0x1F9800 0x1F9850
#include "common.h"

s32 func_001340C0(s32, void *);
u32 func_001341D8(void *);

void func_001F9800(s32 arg0, void *arg1) {
    if (arg1 != NULL) {
        if (func_001341D8(arg1) < 32U) {
            func_001340C0(arg0 + 0x6C, arg1);
        }
    }
}
