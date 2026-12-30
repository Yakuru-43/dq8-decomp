// range: 0x1AF440 0x1AF4E0
#include "common.h"

typedef struct Item {
    /* 0x00 */ char *name;
} Item;

typedef struct Node {
    /* 0x00 */ struct Node *next;
    /* 0x04 */ struct Node *prev;
    /* 0x08 */ char pad8[8];
    /* 0x10 */ Item item;
} Node;

typedef struct {
    /* 0x00 */ char pad0[0x20];
    /* 0x20 */ Node *node;
} List;

extern s32 func_00133F78(char *a, char *b); /* strcmp */

/* Find the item with this name, from the first node of the list on. */
Item *func_001AF440(List *list, char *name) {
    if (name != NULL) {
        Node *node = list->node;
        Item *found;

        if (node == NULL) {
            return NULL;
        }
        found = NULL;
        while (node->prev != NULL) {
            node = node->prev;
        }
        while (node != NULL) {
            Item *item = &node->item;

            if (func_00133F78(item->name, name) == 0) {
                found = item;
                break;
            }
            node = node->next;
        }
        return found;
    }
    return NULL;
}
