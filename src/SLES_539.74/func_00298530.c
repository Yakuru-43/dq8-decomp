// range: 0x298530 0x2985E0
#include "common.h"

typedef struct {
    s32 id;
    char pad4[0xC];
    s16 unk10;
} Unit;

typedef struct Node {
    u8 active;
    char pad1[0xF];
    u16 key;
    char pad12[0x6];
    struct Node *next;
    Unit *unit;
} Node;

typedef struct {
    char pad0[0x448];
    Node head;
} Group;

extern s32 func_00297030(Unit *unit);

/* highest func_00297030 value among the active units, at least 1; unit 1000 decides alone */
s32 func_00298530(Group *group) {
    s32 best;
    Node *node;
    Unit *unit;

    best = 1;
    node = &group->head;
    while ((node = node->next) != NULL) {
        if (node->key == 0xFFFF) {
            break;
        }
        if (node->active != 0) {
            unit = node->unit;
            if (unit->unk10 == 0) {
                if (unit->id == 1000) {
                    best = func_00297030(unit);
                    break;
                }
                if (best < func_00297030(unit)) {
                    best = func_00297030(node->unit);
                }
            }
        }
    }
    return best;
}
