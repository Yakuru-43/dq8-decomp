// range: 0x002D5F10 0x002D5F70
#include "common.h"

/* Set (0), add (1) or remove (-1) bits in a flag word. */
void func_002D5F10(u16 *flags, s32 mode, s32 bits) {
    if (mode == 1) {
        *flags |= (u16)bits;
    } else if (mode == 0) {
        *flags = bits;
    } else if (mode == -1) {
        *flags &= (u16)~bits;
    }
}
