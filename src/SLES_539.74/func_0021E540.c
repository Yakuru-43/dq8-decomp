// range: 0x21E540 0x21E5D0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 unk0[0x14];
} Item;

typedef struct {
    /* 0x00 */ s32 count;
    /* 0x04 */ Item *items;
} ItemList;

extern ItemList *D_003E09D4;
extern s32 D_003E09D8; /* heap */

extern s32 func_001667C0(void *arg);
extern void *func_0014EA80(u32 size, s32 heap); /* operator new[] */
extern void *func_00100630(void *block, void *(*ctor)(void *), void *dtor, u32 size, u32 count);
extern void *func_0021E5D0(void *item);

static inline void AllocItems(ItemList *list, s32 count, s32 heap) {
    if (count <= 0) {
        return;
    }
    list->items = func_00100630(func_0014EA80(count * sizeof(Item) + 0x10, heap),
                                func_0021E5D0, NULL, sizeof(Item), count);
    if (list->items != NULL) {
        list->count = count;
    }
}

/* script command: allocates the item array */
s32 func_0021E540(void *args) {
    s32 count = func_001667C0(args);

    AllocItems(D_003E09D4, count, D_003E09D8);
    return 1;
}
