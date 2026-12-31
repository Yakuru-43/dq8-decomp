// range: 0x2B02C0 0x2B0360
#include "common.h"

typedef struct {
    /* 0x00 */ s32 id;
} Item;

typedef struct {
    /* 0x00 */ u8 unk0[0x14];
    /* 0x14 */ s32 offsetsPos;
    /* 0x18 */ u8 unk18[8];
    /* 0x20 */ s32 count;
    /* 0x24 */ s32 itemsPos;
} File;

extern s32 func_002CD2D0(s32 id);

/* Finds an item of the file by id; ids 0 to 3 are translated first. */
Item *func_002B02C0(File *file, s32 id) {
    s32 i;
    s32 count;
    s32 *offsets;
    u8 *items;

    if (id < 0) {
        return NULL;
    }
    if (id < 4) {
        id = func_002CD2D0(id);
    }
    count = file->count;
    offsets = (s32 *)((u8 *)file + file->offsetsPos);
    items = (u8 *)file + file->itemsPos;
    for (i = 0; i < count; i++) {
        Item *item = (Item *)(items + offsets[i]);
        if (id == item->id) {
            return item;
        }
    }
    return NULL;
}
