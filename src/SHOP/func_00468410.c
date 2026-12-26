// range: 0x468410 0x468450
#include "common.h"

typedef struct {
    s16 values[13];
    u16 count;
} ShopCounters;

extern ShopCounters D_415E80 __attribute__((section(".data")));

/* Set this entry to one more than the given value. */
void func_00468410(s32 index, s32 value) {
    if (index >= 0 && index < D_415E80.count) {
        D_415E80.values[index] = value + 1;
    }
}
