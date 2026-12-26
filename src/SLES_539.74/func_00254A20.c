// range: 0x254A20 0x254A80
#include "common.h"

typedef struct Slot {
    u8 active; /* 0x00 */
    u8 pad1[0xF];
    s32 id;     /* 0x10 */
    char *data; /* 0x14 */
} Slot; /* 0x18 */

extern Slot D_0041C8D0[4];

/* Data of the slot in use with this id, or of the first slot. */
char *func_00254A20(s32 id) {
    Slot *slot = D_0041C8D0;
    s32 i;

    for (i = 0; i < 4; i++, slot++) {
        if (slot->data != NULL && slot->id == id) {
            return slot->data;
        }
    }
    return D_0041C8D0[0].data;
}
