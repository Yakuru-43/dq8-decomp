// range: 0x465ED0 0x465F10
#include "common.h"

typedef struct {
    u8 pad0;
    s8 unk1;
    u8 pad2[0x25E];
} Unk465F10;

void func_00465F10(Unk465F10 *slot);

/* Reset one of the 24 slots. */
void func_00465ED0(Unk465F10 *slots, s32 index) {
    if (index >= 0) {
        if (index < 24) {
            func_00465F10(&slots[index]);
        }
    }
}
