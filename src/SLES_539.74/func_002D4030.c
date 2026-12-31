// range: 0x2D4030 0x2D40D0
#include "common.h"

typedef struct Node {
    s32 id;
    u8 pad[0x90];
} Node;

typedef struct List {
    s32 unk0;
    Node *nodes;
    u8 pad[0x10];
    s32 count;
} List;

void *func_002DDF10(Node *);
s32 func_002D3D70(Node *);

/* Finds the used node with an id in the list's array. */
Node *func_002D4030(List *list, s32 id) {
    Node *node = list->nodes;
    s32 i;

    for (i = 0; i < list->count; i++, node++) {
        if (func_002DDF10(node) != NULL && id == func_002D3D70(node)) {
            return node;
        }
    }
    return NULL;
}
