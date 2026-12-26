// range: 0x36F660 0x36F6A0
#include "common.h"

extern s16 D_0045881E __attribute__((section(".data")));
extern s32 *func_0036FC40(s32 index);

s32 func_0036F660(s32 id) {
    s32 *entry = func_0036FC40(D_0045881E + (id - 2000));
    if (entry != 0) {
        return entry[0];
    }
    return 0;
}
