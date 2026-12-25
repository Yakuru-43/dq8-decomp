// range: 0x14DE60 0x14DEC0
#include "common.h"

typedef struct Node {
    char unk0[0x40];
    struct Node *parent;
    struct Node *prev;
    struct Node *next;
    struct Node *child;
} Node;

void func_0014DC80(Node *);
void func_0014DD00(Node *, Node *);

/* Attaches a node to a parent, or detaches it when the parent is NULL. */
void func_0014DE60(Node *self, Node *parent) {
    if (parent == self) {
        return;
    }
    if (parent == NULL) {
        func_0014DC80(self);
        return;
    }
    if (self->parent != NULL) {
        return;
    }
    self->parent = parent;
    func_0014DD00(parent, self);
}
