// range: 0x1FF270 0x1FF2F0
#include "common.h"

void *func_00168150(void);
s32 func_0016E2E0(void *, s32);
s32 func_001FF2F0(void *);
void func_002D0970(void *);
s32 func_002F60A0(void *);
extern char *D_003E0868;

s32 func_001FF270(void) {
    if (func_001FF2F0(D_003E0868) == 0) {
        return 1;
    }
    if (func_002F60A0(D_003E0868 + 0x11A28) == 3) {
        if (func_0016E2E0(func_00168150(), 0x10) != 0) {
            func_002D0970(D_003E0868);
        }
    }
    return 0;
}
