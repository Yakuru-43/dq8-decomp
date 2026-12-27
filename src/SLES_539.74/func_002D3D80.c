// range: 0x2D3D80 0x2D3DF0
#include "common.h"

typedef struct Node {
    char data[0x94];
} Node;

typedef struct List {
    s32 field_00;
    Node *nodes;
    char unk_08[0x10];
    s32 count;
} List;

s32 func_002DDF10(Node *);

/* First node that is not in use. */
Node *func_002D3D80(List *list) {
    Node *node = list->nodes;
    s32 i;

    for (i = 0; i < list->count; i++) {
        if (func_002DDF10(node) == 0) {
            return node;
        }
        node++;
    }
    return NULL;
}
