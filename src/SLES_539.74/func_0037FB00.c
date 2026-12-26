// range: 0x37FB00 0x37FB30
#include "common.h"

typedef struct Counts {
    u8 pad0[0x6];
    s16 counts[5]; /* 0x6 */
} Counts;

/* Sum of the five counts. */
s32 func_0037FB00(Counts *obj) {
    s32 total = 0;
    s32 i;

    for (i = 0; i < 5; i++) {
        total += obj->counts[i];
    }
    return total;
}
