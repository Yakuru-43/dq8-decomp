// range: 0x1AC630 0x1AC6C0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 state;            /* 0 = loaded */
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ char *object;
} Slot;

extern void func_00286A50(char *object);
extern void func_00286B30(char *object, s32 arg);
extern void func_00286BE0(char *object, s32 arg);

/* Forward to one of three calls on a loaded slot's object; always returns 0. */
s32 func_001AC630(Slot *slots, s32 index, s32 mode, s32 arg) {
    Slot *slot;
    char *object;

    if (index < 0 || index >= 0x20) {
        return 0;
    }
    slot = &slots[index];
    switch (slot->state) {
    case 0:
        object = slot->object;
        if (mode == 1) {
            func_00286BE0(object, arg);
        } else if (arg != 0) {
            func_00286B30(object, arg);
        } else {
            func_00286A50(object);
        }
        break;
    }
    return 0;
}
