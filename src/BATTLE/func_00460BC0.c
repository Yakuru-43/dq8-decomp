// range: 0x460BC0 0x460C00
#include "common.h"

typedef struct {
    u8 active;
    u8 pad1[2];
    u8 unk3;
    u8 pad4[0x3C];
} Slot;

extern Slot D_00485020[4];

/* The slot at this index, or NULL when out of range. */
Slot *func_00460BC0(s32 index) {
    if (index >= 0 && index < 4) {
        return &D_00485020[index];
    }
    return NULL;
}
