// range: 0x361280 0x361300
#include "common.h"

typedef struct Queue {
    u8 pad0[0x4];
    s32 last;       /* 0x04 */
    u8 pad8[0x5C];
    s32 cursor;     /* 0x64 */
    s32 items[128]; /* 0x68 */
} Queue;

static inline s32 GetItem(Queue *queue, s32 index) {
    if (index >= 0 && index < 128) {
        return queue->items[index];
    }
    return 0;
}

/* Returns the item under the cursor and steps to the next one, 0 past the end. */
s32 func_00361280(Queue *queue) {
    s32 item = GetItem(queue, queue->cursor);

    queue->cursor++;
    if (queue->last + 1 < queue->cursor || queue->cursor > 128) {
        queue->cursor = 128;
        return 0;
    }
    return item;
}
