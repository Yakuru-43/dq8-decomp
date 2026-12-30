// range: 0x142BC0 0x142C60
#include "common.h"

typedef struct {
    u8 data[0x10];
} Item;

typedef struct {
    u8 pad0[0x28];
    Item *items;   /* 0x28 */
    s32 current;   /* 0x2C */
} ItemList;

typedef struct {
    u8 pad0[8];
    ItemList list; /* 0x08 */
} Buffer;

typedef struct {
    s32 unk0;
    Item *item;    /* 0x04 */
} Request;

typedef struct {
    s32 index;
    s32 unk4;
    Buffer *buffers[(0x36B0 - 8) / 4]; /* 0x08 */
    Request *request;                  /* 0x36B0 */
} Owner;

s32 func_00148A80(Owner *owner, Item *item);
void func_0014E130(ItemList *list, s32 size);

/* Gives the request the current item of the active buffer, if it has none. */
void func_00142BC0(Owner *owner) {
    Request *request = owner->request;
    Buffer *buffer;
    Item *item;
    ItemList *list;
    s32 size;

    if (request->item == NULL) {
        buffer = owner->buffers[owner->index];
        list = buffer != NULL ? &buffer->list : NULL;
        item = NULL;
        if (list != NULL) {
            item = &list->items[list->current];
        }
        if (item != NULL) {
            size = func_00148A80(owner, item);
            if (size > 0) {
                func_0014E130(list, size);
                request->item = item;
            }
        }
    }
}
