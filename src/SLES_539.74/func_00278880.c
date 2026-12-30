// range: 0x278880 0x278910
#include "common.h"

struct Node {
    struct Node *next;
};

struct BucketList {
    s32 count;
    s32 base;
    struct Node **buckets;
    s32 end;
    s32 used;
};

void *func_00100860(u32 size);

/* allocates an empty table of `count` chains, for the ids starting at `base` */
void func_00278880(struct BucketList *list, s32 count, s32 base) {
    s32 i;

    list->buckets = func_00100860(count * sizeof(struct Node *));
    if (list->buckets != 0) {
        list->count = count;
        for (i = 0; i < count; i++) {
            list->buckets[i] = 0;
        }
    }
    list->base = base;
    list->end = base + count;
    list->used = 0;
}
