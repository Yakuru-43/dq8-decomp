// range: 0x292570 0x292610
#include "common.h"

typedef struct Node {
    u8 pad0[0x3];
    u8 active;         /* 0x03 */
    u8 wasActive;      /* 0x04 */
    u8 pad5[0xB];
    u16 id;            /* 0x10: group in the high byte */
    u8 pad12[0x6];
    struct Node *next; /* 0x18 */
    void *owner;       /* 0x1C */
} Node;

typedef struct {
    u8 pad0[0x448];
    Node head;      /* 0x448 */
    u8 pad468[0x124];
    void *owner;    /* 0x58C */
    s32 counts[6];  /* 0x590 */
} NodeList;

/* Turns off the nodes of the list's own owner and counts the other active ones per group. */
void func_00292570(NodeList *list) {
    Node *node;
    s32 i;

    for (i = 0; i < 6; i++) {
        list->counts[i] = 0;
    }
    node = &list->head;
    while ((node = node->next) != 0) {
        if (node->id == 0xFFFF) {
            return;
        }
        node->wasActive = node->active;
        if (node->active != 0) {
            if (node->owner == list->owner) {
                node->active = 0;
            } else {
                list->counts[node->id >> 8]++;
            }
        }
    }
}
