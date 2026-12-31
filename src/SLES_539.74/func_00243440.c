// range: 0x00243440 0x002434E0
#include "common.h"

struct Slot {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 value;
    /* 0x10 */ s32 unk10;
};

struct Pair {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 value;
};

struct Menu {
    /* 0x0000 */ u8 pad0[0xC0];
    /* 0x00C0 */ struct Slot pages[4][12];
    /* 0x0480 */ struct Slot bigPage[0x18C];
    /* 0x2370 */ u8 pad2370[0x838];
    /* 0x2BA8 */ struct Pair pairs[3];
    /* 0x2BC0 */ s32 unk2BC0;
};

/* Clears the value of every slot in the four small pages and the big one. */
void func_00243440(struct Menu *menu) {
    s32 page;
    s32 i;
    struct Slot *slots;
    s32 count;

    menu->unk2BC0 = 0;
    for (i = 0; i < 3; i++) {
        menu->pairs[i].value = 0;
    }
    for (page = 0; page < 5; page++) {
        count = 12;
        if (page < 4) {
            slots = menu->pages[page];
        } else {
            slots = menu->bigPage;
            count = 0x18C;
        }
        for (i = 0; i < count; i++) {
            slots[i].value = 0;
        }
    }
}
