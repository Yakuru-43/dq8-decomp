// range: 0x36F740 0x36F7A0
#include "common.h"

extern s16 D_0045881C __attribute__((section(".data")));
extern s16 D_0045882C __attribute__((section(".data")));
extern s32 *func_0036FC40(s32 index);

static inline s32 GetValue(s32 *entry) {
    return entry != NULL ? entry[0] : 0;
}

/* Value of the entry for ids from 500 up, 0 when out of range. */
s32 func_0036F740(s32 id) {
    s32 index = id - 500;

    if (index < 0 || D_0045882C < index) {
        return 0;
    }
    return GetValue(func_0036FC40(D_0045881C + index));
}
