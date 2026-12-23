// range: 0x47E960 0x47E970
#include "common.h"

typedef struct {
    s32 unk0;
    void *target;
    char pad8[0x20];
    s8 unk28;
} Node;

extern void func_14ACB0(Node *);

void func_0047E960(Node *node, void *target) {
    node->unk28 = 1;
    node->target = target;
    func_14ACB0(node);
}
