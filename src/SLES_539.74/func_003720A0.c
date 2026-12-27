// range: 0x3720A0 0x372110
#include "common.h"

/* Puts a sound in the given slot (0 to 5), or in the first free one when `index` is
   negative. Returns the slot, -1 when it is taken or out of range. */
s32 func_003720A0(s32 *slots, s32 index, s32 sound) {
    s32 i;

    if (index < 0) {
        for (i = 0; i < 6; i++) {
            if (slots[i] == 0) {
                index = i;
                break;
            }
        }
        if (index < 0) {
            return -1;
        }
    }
    if (index >= 6) {
        return -1;
    }
    if (slots[index] != 0) {
        return -1;
    }
    slots[index] = sound;
    return index;
}
