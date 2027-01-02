// range: 0x26B560 0x26B620
#include "common.h"

struct Part {
    u8 unk0[0x110];
};

struct Model {
    u8 unk0[0xC0];
    s32 partCount;
    Part *parts;
};

class Drawable {
public:
    u8 unk0[0x40];
    virtual s32 Draw(s32 packet, Part *part, s32 arg);
};

struct Node {
    Node *next;
    Drawable *object;
};

struct List {
    u8 unk0[0x44];
    Node *head;
};

static inline bool IsEnd(Node *node) { return !node; }

extern "C" {

/* draw each object of the list with the model part of the same index, return the total */
s32 func_0026B560(List *list, s32 packet, Model *model, s32 arg) {
    Node *node;
    s32 total;
    s32 i;

    total = 0;
    node = list->head;
    i = 0;
    while (!IsEnd(node) && i < model->partCount) {
        total += node->object->Draw(packet, &model->parts[i], arg);
        node = node->next;
        i++;
    }
    return total;
}

}
