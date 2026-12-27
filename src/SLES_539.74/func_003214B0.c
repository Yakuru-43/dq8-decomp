// range: 0x3214B0 0x321520
#include "common.h"

/* Name hash: up to 32 characters summed as little-endian words, modulo 31. */
u32 func_003214B0(void *arg0, char *name) {
    u32 hash = 0;
    u32 byte = 0;
    s32 length = 0;

    while (*name != 0 && length++ < 32) {
        hash += *(u8 *)name << (byte * 8);
        name++;
        byte++;
        if (byte >= 4) {
            byte = 0;
        }
    }
    return hash % 31;
}
