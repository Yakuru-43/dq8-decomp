// range: 0x00144640 0x00144690
// Pops the current entry of the pool, unless only the first one is left.
#include "common.h"

typedef struct Entry {
    char unk0[0x4F0];
} Entry;

typedef struct Pool {
    char unk0[0xF20];  /* 0x000 */
    Entry *cursor;     /* 0xF20 */
    char unkF24[0xC];  /* 0xF24 */
    Entry entries[8];  /* 0xF30 */
} Pool;

extern void func_001488C0(Pool *pool);
extern void func_00148830(Pool *pool);

void func_00144640(Pool *pool) {
    if (pool->cursor <= pool->entries) {
        return;
    }
    pool->cursor--;
    func_001488C0(pool);
    func_00148830(pool);
}
