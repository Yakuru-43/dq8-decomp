// range: 0x1ABF70 0x1AC020
#include "common.h"

typedef struct {
    /* 0x0 */ s32 state;
    /* 0x4 */ u8 pad4[8];
    /* 0xC */ char *object;
} Slot;

extern void func_001D1E30(void *object, f32 *color);

/* Set the alpha (fourth component) of the object in a slot. */
s32 func_001ABF70(Slot *slots, s32 index, f32 *color) {
    Slot *slot;
    char *object;

    if (index < 0 || index >= 0x20) {
        return 0;
    }
    slot = &slots[index];
    switch (slot->state) {
    case 2:
        object = slot->object;
        if (object == NULL) {
            return 0;
        }
        func_001D1E30(object, color);
        return 1;
    case 1:
        object = slot->object;
        if (object == NULL) {
            return 0;
        }
        *(f32 *)(object + 0x64) = color[3];
        return 1;
    case 0:
        object = slot->object;
        if (object == NULL) {
            return 0;
        }
        *(f32 *)(object + 0x448) = color[3];
        return 1;
    default:
        return 0;
    }
}
