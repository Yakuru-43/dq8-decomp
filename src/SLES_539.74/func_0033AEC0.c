// range: 0x33AEC0 0x33AF10
#include "common.h"

typedef struct {
    s32 unk0;
    s32 data; /* 0x4 */
    u8 pad_08[2];
    s16 id; /* 0xA */
} Entry;

typedef struct Node {
    struct Node *next; /* 0x00 */
    u8 pad_04[0xC];
    Entry entry; /* 0x10 */
} Node;

extern Node *D_003E1278;

static inline s32 GetId(Entry *entry) {
    if (entry->data != 0 && 0 < entry->id) {
        return entry->id;
    }
    return -1;
}

/* 1 if an entry with this id is in the list. */
s32 func_0033AEC0(s32 id) {
    Node *node = D_003E1278;
    Entry *entry;

    while (node != 0) {
        entry = &node->entry;
        if (id == GetId(entry)) {
            return 1;
        }
        node = node->next;
    }
    return 0;
}
