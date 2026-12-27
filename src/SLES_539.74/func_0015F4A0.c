// range: 0x15F4A0 0x15F510
#include "common.h"

extern s32 D_003E02B8; /* vblank counter */
extern s32 D_003E02B4; /* a thread waits for the vblank */
extern s32 D_003DFB88; /* vblank semaphore */

s32 func_001208E0(void); /* DI */
s32 func_00120930(void); /* EI */
s32 WaitSema(s32 sema);

/* Sleep until `count` vblanks have passed since `start`. */
void func_0015F4A0(s32 start, s32 count) {
    s32 enabled;

    while (1) {
        if (D_003E02B8 - start >= count) {
            break;
        }
        enabled = func_001208E0();
        D_003E02B4 = 1;
        if (enabled != 0) {
            func_00120930();
        }
        WaitSema(D_003DFB88);
    }
}
