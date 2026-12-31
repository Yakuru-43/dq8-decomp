// range: 0x1AC260 0x1AC2E0
#include "common.h"

typedef struct Slot {
    s32 state;                      /* 0 = loaded */
    u8 pad4[8];
    void *object;
} Slot;

void *func_00151B40(void *object);
s32 func_0014A490(void *model, s32 arg);

s32 func_001AC260(Slot *slots, s32 index, s32 arg) {
    if (index >= 0 && index < 32) {
        Slot *slot = &slots[index];
        s32 result = 0;

        switch (slot->state) {
        case 0:
            if (slot->object != NULL) {
                result = func_0014A490(func_00151B40(slot->object), arg);
            }
            break;
        }
        return result;
    }
    return 0;
}
