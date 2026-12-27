// range: 0x25E430 0x25E490
#include "common.h"

typedef struct Slot {
    s32 active; /* 0x0 */
    u8 pad4[0x4C];
} Slot;

typedef struct SlotGroup {
    Slot slots[4]; /* 0x0 */
    u8 pad140[0x20];
    s128 position; /* 0x160 */
} SlotGroup;

s32 func_0025E430(SlotGroup *group, s128 *out) {
    s32 count;
    s32 i;

    count = 0;
    i = 0;
    do {
        if (group->slots[i].active != 0) {
            count++;
        }
    } while (++i < 4);
    if (count != 0) {
        *out = group->position;
        return 1;
    }
    *out = group->position;
    return 0;
}
