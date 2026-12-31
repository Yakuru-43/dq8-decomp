// range: 0x00241740 0x002417C0
#include "common.h"

struct Node {
    /* 0x000 */ u8 pad0[0x24];
    /* 0x024 */ s32 id;
    /* 0x028 */ u8 pad28[0x118];
    /* 0x140 */ struct Node *prev;
    /* 0x144 */ struct Node *next;
};

struct Board {
    /* 0x0000 */ u8 pad0[0x1934];
    /* 0x1934 */ struct Node *head;
    /* 0x1938 */ struct Node *tail;
};

void func_00241600(struct Board *board, struct Node *node);

/* Removes every node with an id from the board's list. */
void func_00241740(struct Board *board, s32 id) {
    struct Node *node = board->head;

    while (node != NULL) {
        if (node->id == id) {
            struct Node *found = node;

            node = node->next;
            func_00241600(board, found);
        } else {
            node = node->next;
        }
    }
}
