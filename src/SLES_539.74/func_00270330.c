// range: 0x270330 0x270390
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

void func_00270230(Manager *manager, EntryId id);
void func_00271F50(NodeIter *it); /* steps to the next node */

/* Calls func_00270230 on every entry of the list. */
void func_00270330(Manager *manager) {
    NodeIter it;
    NodeIter end;
    EntryId id;

    it.node = manager->first;
    end.node = (Node *)manager->end;
    while (it.node != end.node) {
        id.raw = it.node->id;
        func_00270230(manager, id);
        func_00271F50(&it);
    }
}
