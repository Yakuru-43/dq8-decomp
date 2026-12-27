// range: 0x0025BDA0 0x0025BE10
#include "common.h"

extern s32 iPollSema(s32);
extern s32 iSignalSema(s32);
extern s32 D_003DFEA0;
extern s32 D_003E0C5C;
extern s32 D_003E0C60;

/* interrupt handler: wakes the thread waiting on the semaphore, counts the call */
s32 func_0025BDA0(void) {
    if (D_003E0C5C == 0) {
        D_003E0C5C = 1;
        if (iPollSema(D_003DFEA0) < 0) {
            iSignalSema(D_003DFEA0);
        }
        D_003E0C5C = 0;
    }
    D_003E0C60++;
    /* missing: sync; ei */
    return 0;
}
