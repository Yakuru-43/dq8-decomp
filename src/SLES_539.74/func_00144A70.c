// range: 0x144A70 0x144AA0
// Pops the current entry (the push is func_00144AA0).
#include "common.h"

typedef struct {
    char data[0x190];
} Entry;

typedef struct {
    char unk0[0x270]; /* 0x000 */
    Entry *cursor;    /* 0x270 */
    char unk274[0xC]; /* 0x274 */
    Entry entries[8]; /* 0x280 */
} Pool;

void func_00144A70(Pool *pool) {
    if (pool->cursor <= pool->entries) {
        return;
    }
    pool->cursor--;
}
