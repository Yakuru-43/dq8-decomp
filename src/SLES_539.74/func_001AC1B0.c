// range: 0x1AC1B0 0x1AC260
#include "common.h"

typedef struct Slot {
    s32 state;                      /* 0 = loaded */
    u8 pad4[8];
    void *object;
} Slot;

typedef struct {
    /* 0x00 */ u8 unk0[0x24];
    /* 0x24 */ u8 unk24;
} Part;

void *func_00151B40(void *object);
Part *func_0014A490(void *model, char *name);

/* Set the byte at 0x24 of a named part of a loaded slot's model. */
s32 func_001AC1B0(Slot *slots, s32 index, char *name, s32 value) {
    s32 result = 0;

    if (index >= 0 && index < 32) {
        Slot *slot = &slots[index];

        switch (slot->state) {
        case 0:
            if (slot->object != NULL) {
                void *model = func_00151B40(slot->object);

                if (model != NULL) {
                    Part *part = func_0014A490(model, name);

                    if (part != NULL) {
                        part->unk24 = value;
                        result = 1;
                    }
                }
            }
            break;
        }
        return result;
    }
    return 0;
}
