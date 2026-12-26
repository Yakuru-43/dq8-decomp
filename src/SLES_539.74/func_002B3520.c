// range: 0x2B3520 0x2B3570
#include "common.h"

typedef struct {
    s8 id;
    s8 unk1;
    s8 unk2;
} Slot;

extern s16 D_003E0F9C;
extern Slot *D_003E0FA0;
extern Slot *func_0014E130(s32 heap, s32 quadwords);

/* Allocates the slot table and marks every slot free. */
void func_002B3520(s32 heap) {
    Slot *slot;
    s32 i;

    slot = D_003E0FA0 = func_0014E130(heap, 0x4B);
    D_003E0F9C = 0;
    for (i = 0; i < 0x18C; i++, slot++) {
        slot->id = -1;
        slot->unk2 = 0;
    }
}
