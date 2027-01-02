// range: 0x1E7BB0 0x1E7C70
#include "common.h"

struct Table {
    s32 unk0;
    s32 count;
    s32 data;
};

struct Motion {
    Motion *next;
    u8 unk4[0x8];
    s32 id;                         /* 0xC */
    Table table;                    /* 0x10 */

    Table *GetTable() {
        Table *result = &table;
        return result;
    }
};

struct Item {
    u8 unk0[0x48];
    Motion *source;                 /* 0x48 */
};

struct Node {
    Node *next;
    s32 unk4;
    s32 unk8;
    s32 id;                         /* 0xC */
    Item item;                      /* 0x10 */

    Item *GetItem() {
        Item *result = &item;
        return result;
    }
};

struct List {
    s32 unk0;
    Node *head;
};

/* Node with the given id, or the first one for -1. */
static inline Node *FindNode(List *list, s32 id) {
    Node *node = list->head;

    if (id == -1) {
        if (node != NULL) {
            return node;
        }
    } else {
        while (node != NULL) {
            if (id == node->id) {
                return node;
            }
            node = node->next;
        }
    }
    return NULL;
}

static inline Item *NodeItem(Node *node) {
    if (node != NULL) {
        return node->GetItem();
    }
    return NULL;
}

static inline Motion *FindMotion(Item *item, s32 id) {
    Motion *motion;

    for (motion = item->source; motion != NULL; motion = motion->next) {
        if (id == motion->id) {
            return motion;
        }
    }
    return NULL;
}

static inline Table *MotionTable(Motion *motion) {
    if (motion != NULL) {
        return motion->GetTable();
    }
    return NULL;
}

extern "C" {

/* Table of motion `motionId` on the item with this id; NULL when missing. */
Table *func_001E7BB0(List *list, s32 id, s32 motionId) {
    Item *item = NodeItem(FindNode(list, id));

    if (item == NULL) {
        return NULL;
    }
    return MotionTable(FindMotion(item, motionId));
}

}
