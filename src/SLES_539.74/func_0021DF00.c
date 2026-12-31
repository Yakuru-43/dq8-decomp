// range: 0x21DF00 0x21DFA0
#include "common.h"

typedef struct {
    /* 0x00 */ s32 unk0[6];
    /* 0x18 */ f32 scale[3];
} Item;

typedef struct {
    /* 0x00 */ s32 count;
    /* 0x04 */ Item *items;
} ItemList;

extern ItemList *D_003E09E0;
extern s32 D_003E09D8; /* heap */

extern s32 func_001667C0(void *arg);
extern void *func_0014EA80(u32 size, s32 heap); /* operator new[] */
extern void *func_00100630(void *block, void *(*ctor)(void *), void *dtor, u32 size, u32 count);
extern void *func_0021DFA0(void *item);

static inline void AllocItems(ItemList *list, s32 count, s32 heap) {
    if (count <= 0) {
        return;
    }
    list->items = func_00100630(func_0014EA80(count * sizeof(Item) + 0x10, heap),
                                func_0021DFA0, NULL, sizeof(Item), count);
    if (list->items != NULL) {
        list->count = count;
    }
}

/* script command: allocates the item array, if its list exists */
s32 func_0021DF00(void *args) {
    s32 count;

    if (D_003E09E0 == NULL) {
        return 0;
    }
    count = func_001667C0(args);
    AllocItems(D_003E09E0, count, D_003E09D8);
    return 1;
}
