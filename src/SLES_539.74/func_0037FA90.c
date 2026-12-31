// range: 0x37FA90 0x37FB00
#include "common.h"

typedef struct Counters {
    u8 pad0[0x6];
    s16 values[5]; /* 0x06 */
    s8 bonus[5];   /* 0x10 */
    s8 needed[5];  /* 0x15 */
} Counters;

extern s32 func_00381160(Counters *counters, s32 index);

/* 1 when every counter has reached the amount it needs. */
s32 func_0037FA90(Counters *counters) {
    s32 complete = 1;
    s32 i;

    for (i = 0; i < 5; i++) {
        if (func_00381160(counters, i) < counters->needed[i]) {
            complete = 0;
        }
    }
    return complete;
}
