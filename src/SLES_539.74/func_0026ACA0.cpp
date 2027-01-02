// range: 0x26ACA0 0x26AD50
#include "common.h"

extern "C" {

struct Node {
    Node *next; /* 0x0 */
};

struct Shape {
    u8 unk0[0x44];
    Node *nodes; /* 0x44 */
};

struct Part {
    u8 unk0[0xC];
    Shape *shape; /* 0xC */
};

struct NodeState {
    u8 unk0[0x10C];
    s32 dirty; /* 0x10C */
};

struct PartState {
    u8 unk0[0xC0];
    s32 nodeCount;    /* 0xC0 */
    NodeState *nodes; /* 0xC4 */
    u8 unkC8[0x58];
};

struct Model {
    u8 unk0[0x9C];
    s32 partCount; /* 0x9C */
    Part **parts;  /* 0xA0 */
};

struct ModelState {
    u8 unk0[0xC4];
    PartState *parts; /* 0xC4 */
};

inline bool IsEnd(u32 node) {
    return !(0 < node);
}

/* Marks the state of every node of every part as dirty. */
void func_0026ACA0(Model *model, ModelState *state) {
    Part **part;
    PartState *partState;
    s32 i;
    Node *node;
    s32 j;
    Shape *shape;

    partState = state->parts;
    part = model->parts;
    if (partState == NULL) {
        return;
    }
    for (i = 0; i < model->partCount; i++, part++, partState++) {
        shape = (*part)->shape;
        if (shape == NULL) {
            continue;
        }
        node = shape->nodes;
        for (j = 0; !IsEnd((u32)node) && j < partState->nodeCount; j++) {
            partState->nodes[j].dirty = 1;
            node = node->next;
        }
    }
}

}
