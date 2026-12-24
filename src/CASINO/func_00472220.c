// range: 0x472220 0x472260
#include "common.h"

typedef struct Node {
    char pad0[0x50];
    struct Node *next;
} Node;

typedef struct {
    char pad0[0x5A0];
    Node *lists[1];
} CasinoWork;

/* Is list `index` empty? */
s32 func_00472220(CasinoWork *work, s32 index) {
    Node *node;
    s32 count = 0;

    for (node = work->lists[index]; node != NULL; node = node->next) {
        count++;
    }
    return count == 0;
}
