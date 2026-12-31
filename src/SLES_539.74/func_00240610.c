// range: 0x00240610 0x002406B0
#include "common.h"

struct Node {
    /* 0x000 */ u8 pad0[0x114];
    /* 0x114 */ s32 vals[8];
};

struct Board {
    /* 0x0000 */ u8 pad0[0x130];
    /* 0x0130 */ struct Node *cells[0xC0][8];
    /* 0x1930 */ struct Node *root;
};

/* Sets one of the eight values of a cell's node, or of the root node when the slot is negative. */
s32 func_00240610(struct Board *board, s32 index, s32 value, s32 row, s32 slot) {
    struct Node *node;

    if (index < 0 || index >= 8) {
        return 0;
    }
    if (slot >= 0) {
        if (row < 0 || row >= 0xC0 || slot >= 8) {
            return 0;
        }
        if (board->cells[row][slot] == NULL) {
            return 0;
        }
        board->cells[row][slot]->vals[index] = value;
        return 1;
    }
    node = board->root;
    if (node == NULL) {
        return 0;
    }
    node->vals[index] = value;
    return 1;
}
