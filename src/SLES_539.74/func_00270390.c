// range: 0x270390 0x2703E0
#include "common.h"

typedef union {
    u32 raw;
    struct {
        u16 index;
        u16 key;
    } part;
} EntryId;

typedef struct Node {
    u8 unk0[0x18];
    u32 id;
} Node;

typedef struct {
    Node *node;
} NodeIter;

typedef struct {
    u8 unk0[0xD8];
    u8 end[8]; /* list sentinel */
    Node *first;
} Manager;

void func_00270CB0(Manager *manager, EntryId id);

/* Removes every entry still in the list. */
void func_00270390(Manager *manager) {
    NodeIter it;
    EntryId id;

    while (1) {
        it.node = manager->first;
        if (it.node == (Node *)manager->end) {
            break;
        }
        id.raw = it.node->id;
        func_00270CB0(manager, id);
    }
}
