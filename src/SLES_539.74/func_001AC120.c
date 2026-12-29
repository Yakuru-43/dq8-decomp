// range: 0x1AC120 0x1AC1B0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 state;            /* 0 = loaded */
    /* 0x4 */ s32 id;
    /* 0x8 */ s32 unk8;
    /* 0xC */ char *object;
} Slot;

extern char *D_003E0664;
extern void func_0016B3E0(char *, s32, s32, s32);
extern void func_0016B4F0(char *, s32, s32, s32);

/* Turn flag 8 of a loaded slot's entry on or off. */
s32 func_001AC120(Slot *slots, s32 index, s32 on) {
    Slot *slot;

    if (index < 0 || index >= 0x20) {
        return 0;
    }
    slot = &slots[index];
    switch (slot->state) {
    case 0:
        if (on != 0) {
            func_0016B3E0(D_003E0664, 1, slot->id, 8);
        } else {
            func_0016B4F0(D_003E0664, 1, slot->id, 8);
        }
        return 1;
    default:
        return 0;
    }
}
