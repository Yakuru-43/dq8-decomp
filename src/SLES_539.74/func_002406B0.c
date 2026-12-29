// range: 0x002406B0 0x00240730
#include "common.h"

struct Node {
    /* 0x000 */ u8 pad0[0xF0];
    /* 0x0F0 */ u128 vecF0;
    /* 0x100 */ u128 vec100;
};

struct Board {
    /* 0x0000 */ u8 pad0[0x130];
    /* 0x0130 */ struct Node *cells[0xC0][8];
    /* 0x1930 */ struct Node *root;
};

/* Sets the vector at 0x100 of a cell's node, or of the root node when the slot is negative. */
s32 func_002406B0(struct Board *board, u128 *vec, s32 row, s32 slot) {
    struct Node *node;

    if (slot >= 0) {
        if (row >= 0 && row < 0xC0 && slot < 8) {
            if (board->cells[row][slot] == NULL) {
                return 0;
            }
            board->cells[row][slot]->vec100 = *vec;
            return 1;
        }
        return 0;
    }
    node = board->root;
    if (node == NULL) {
        return 0;
    }
    node->vec100 = *vec;
    return 1;
}
