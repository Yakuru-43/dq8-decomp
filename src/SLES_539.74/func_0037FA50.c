// range: 0x37FA50 0x37FA90
#include "common.h"

typedef struct Counters {
    u8 pad0[0x6];
    s16 values[5]; /* 0x06 */
} Counters;

void func_0037FA50(Counters *counters, s32 index, s32 amount) {
    if (index >= 0 && index < 5) {
        counters->values[index] += (s16)amount;
    }
}
