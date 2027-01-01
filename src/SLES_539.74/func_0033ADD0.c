// range: 0x33ADD0 0x33AE80
#include "common.h"

typedef struct {
    /* 0x0 */ s32 id;
    /* 0x4 */ s32 kind;
} Child;

typedef struct ChildNode {
    /* 0x00 */ struct ChildNode *next;
    /* 0x04 */ u8 pad4[0xC];
    /* 0x10 */ Child item;
} ChildNode;

typedef struct {
    /* 0x0 */ s32 key;
    /* 0x4 */ u8 pad4[8];
    /* 0xC */ ChildNode *children;
} Item;

typedef struct Node {
    /* 0x00 */ struct Node *next;
    /* 0x04 */ u8 pad4[0xC];
    /* 0x10 */ Item item;
} Node;

typedef struct {
    /* 0x000 */ u8 pad0[0x4F0];
    /* 0x4F0 */ s32 unk4F0;
    /* 0x4F4 */ u8 pad4F4[0xC];
    /* 0x500 */ s32 unk500;
} Unit;

Unit *func_0016D5B0(s32, s32);
s32 func_00192360(void);
s32 func_001D6CD0(s32);
extern Node *D_003E1278;

void func_0033ADD0(s32 owner) {
    Node *node;
    Item *item;
    ChildNode *childNode;
    Child *child;
    Unit *unit;

    for (node = D_003E1278; node != NULL; node = node->next) {
        item = &node->item;
        if (item != NULL) {
            for (childNode = item->children; childNode != NULL; childNode = childNode->next) {
                child = &childNode->item;
                unit = func_0016D5B0(owner, child->id);
                if (unit != NULL) {
                    unit->unk500 = func_00192360();
                    if (func_001D6CD0(child->kind) != 0) {
                        unit->unk4F0 = func_00192360();
                    }
                }
            }
        }
    }
}
