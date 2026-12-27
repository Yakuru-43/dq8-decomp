// range: 0x291240 0x2912A0
#include "common.h"

typedef struct {
    u8 unk0[0x10];
    s16 kind;
    s16 id;
} Unit;

typedef struct Node {
    u8 unk0[0x3];
    u8 active;
    u8 unk4[0xC];
    u16 key; /* 0xFFFF ends the list */
    u8 unk12[0x6];
    struct Node *next;
    Unit *unit;
} Node;

typedef struct {
    u8 unk0[0x448];
    Node head;
} Owner;

s32 func_00291240(Owner *owner, s32 kind, s32 id) {
    Node *node;

    node = &owner->head;
    while ((node = node->next) != NULL) {
        if (node->key == 0xFFFF) {
            break;
        }
        if (node->active != 0 && node->unit->kind == kind && node->unit->id == id) {
            return 1;
        }
    }
    return 0;
}
