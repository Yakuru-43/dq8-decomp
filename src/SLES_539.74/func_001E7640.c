// range: 0x1E7640 0x1E76D0
#include "common.h"

typedef struct {
    s32 unk0;
    s32 count;
    s32 data;
} Table;

typedef struct {
    u8 unk0[0x10];
    Table table;
} Motion;

typedef struct {
    Motion *motion;
    s32 index;
    s32 arg;
    u8 unkC[0x38];
    s32 time;                       /* 0x44 */
    Motion *source;                 /* 0x48 */
} Item;

typedef struct Node {
    struct Node *next;
    u8 unk4[0xC];
    Item item;
} Node;

typedef struct {
    s32 unk0;
    Node *head;
} List;

static inline s32 HasEntry(Motion *motion, s32 index) {
    Table *table = &motion->table;

    if (table->data == 0) {
        return 0;
    }
    if (index >= 0 && index < table->count) {
        return 1;
    }
    return 0;
}

/* Starts entry `index` on every item whose source has it. */
void func_001E7640(List *list, s32 index, s32 arg) {
    Node *node;
    Item *item;
    Motion *motion;

    for (node = list->head; node != NULL; node = node->next) {
        item = &node->item;
        if (item != NULL) {
            motion = item->source;
            if (motion != NULL && HasEntry(motion, index)) {
                item->motion = motion;
                item->index = index;
                item->arg = arg;
                item->time = 0;
            }
        }
    }
}
