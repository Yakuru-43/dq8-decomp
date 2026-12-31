// range: 0x002181D0 0x00218250
#include "common.h"

typedef struct {
    s8 used;
    u8 unk1[0x37];
    u64 timeLow;
    u64 timeHigh;
    u8 unk48[8];
} SaveSlot;

/* Index of the used slot with the latest time, or -1. */
s32 func_002181D0(SaveSlot *slot) {
    s32 latest = -1;
    u64 high = 0;
    u64 low = 0;
    s32 i;

    for (i = 0; i < 30; i++) {
        if (slot->used != 0 && slot->timeHigh >= high) {
            s32 newer = high != slot->timeHigh;

            high = slot->timeHigh;
            if (newer) {
                low = slot->timeLow;
                latest = i;
            } else if (low < slot->timeLow) {
                low = slot->timeLow;
                latest = i;
            }
        }
        slot++;
    }
    return latest;
}
