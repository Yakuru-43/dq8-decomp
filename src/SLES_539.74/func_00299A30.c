// range: 0x299A30 0x299A60
#include "common.h"

typedef struct Entry {
    s64 lo;
    s64 hi;
    s64 unk10[2];
} Entry;

extern const Entry D_003CB410[] __attribute__((section(".data")));

void func_00299A30(u8 index, s64 *lo, s64 *hi) {
    const Entry *entry = &D_003CB410[index];

    *lo = entry->lo;
    *hi = entry->hi;
}
