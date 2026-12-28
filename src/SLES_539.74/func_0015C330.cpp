// range: 0x15C330 0x15C3B0
#include "common.h"

extern "C" {

struct Node {
    Node *next;
    u8 pad4[8];
    s32 unkC;
    s32 unk10;
};

struct Object {
    u8 pad0[0x50];
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C();
    virtual void unk20();
    virtual void unk24();
    virtual void unk28(s32 arg1);
    u8 pad54[0x9C];
    Node *nodes;
};

/* Copies two fields of every node to two arrays; the first one ends with -1. */
void func_0015C330(Object *obj, s32 arg1, s32 *first, s32 *second) {
    Node *node;

    obj->unk28(arg1);
    for (node = obj->nodes; node != NULL; node = node->next) {
        *first = node->unkC;
        first++;
        *second = node->unk10;
        second++;
    }
    *first = -1;
}

}
