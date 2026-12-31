// range: 0x00234300 0x002343A0
#include "common.h"

struct Item {
    /* 0x00 */ u8 pad0[0x90];
    /* 0x90 */ s16 kind;
    /* 0x94 */ s32 id;
};

struct ItemOwner {
    /* 0x00 */ s32 context;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ struct Item *items[6];
    /* 0x20 */ s32 kind;
};

struct Item *func_0014EB30(s32 size, s32 heap);
void func_00235D90(struct Item *item);
void func_00235760(struct Item *item, s32 id, void *data, s32 heap, s32 context);

/* Allocates and sets up the item of a slot, when there is data for it. */
void func_00234300(struct ItemOwner *owner, s32 id, s32 slot, s32 heap, void *data) {
    struct Item **item;

    if (data == NULL) {
        return;
    }
    item = (struct Item **)((u8 *)owner->items + slot * 4);
    *item = func_0014EB30(0xA0, heap);
    func_00235D90(*item);
    func_00235760(*item, id, data, heap, owner->context);
    (*item)->kind = owner->kind;
    (*item)->id = id;
}
