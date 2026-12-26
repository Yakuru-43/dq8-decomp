// range: 0x4683D0 0x468410
#include "common.h"

typedef struct {
    s16 values[13];
    u16 count;
} ShopCounters;

extern ShopCounters D_415E80 __attribute__((section(".data")));

/* Value of this entry, 1 when the index is out of range. */
s32 func_004683D0(s32 index) {
    if (index >= 0 && index < D_415E80.count) {
        return D_415E80.values[index];
    }
    return 1;
}
