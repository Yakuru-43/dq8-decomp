// range: 0x15EC00 0x15EC50
#include "common.h"

typedef struct {
    u8 data[0x68];
} Slot;

extern Slot D_003F22D0[2];

/* Returns the slot, or 0 when the index is out of range. */
Slot *func_0015EC00(s32 index) {
    if (index >= 0 && index < 2) {
        return &D_003F22D0[index];
    }
    return 0;
}
