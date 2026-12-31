// range: 0x1ABE10 0x1ABE90
#include "common.h"

typedef struct Slot {
    s32 state;                      /* 0 = loaded */
    u8 pad4[8];
    void *object;
} Slot;

extern char D_003C3E80[];           /* "" */
char *func_00288AB0(void *object);

/* Name of the object in a slot, or an empty string. */
char *func_001ABE10(Slot *slots, s32 index) {
    if (index >= 0 && index < 32) {
        Slot *slot = &slots[index];

        switch (slot->state) {
        case 0:
            if (slot->object != NULL) {
                return func_00288AB0(slot->object);
            }
            return D_003C3E80;
        default:
            break;
        }
        return D_003C3E80;
    }
    return D_003C3E80;
}
