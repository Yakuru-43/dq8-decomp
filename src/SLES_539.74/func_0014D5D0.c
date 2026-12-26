// range: 0x14D5D0 0x14D600
#include "common.h"

/* Copies count quadwords from src to dst. */
void func_0014D5D0(u128 *dst, u128 *src, s32 count) {
    count--;
    while (count >= 0) {
        count--;
        *dst = *src;
        src++;
        dst++;
    }
}
