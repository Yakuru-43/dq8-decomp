// range: 0x15F7E0 0x15F840
#include "common.h"

#define T0_COUNT (*(volatile u32 *)0x10000000) // hw-register
#define D3_STAT_REG (*(volatile u32 *)0x10003C10) // hw-register

extern s32 iSignalSema(s32);
extern s32 D_003DFB84;
extern s32 D_003E02A4;
extern u32 D_003E02A8;

/* Interrupt handler for cause 5: records the timer, wakes the waiting thread, counts the call. */
s32 func_0015F7E0(s32 cause) {
    if (cause == 5) {
        if (D_003DFB84 >= 0) {
            D_003E02A8 = T0_COUNT;
            iSignalSema(D_003DFB84);
            D3_STAT_REG = 8;
        }
        D_003E02A4++;
    }
    /* missing: sync; ei */
    return 0;
}
