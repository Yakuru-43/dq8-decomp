// range: 0x46E850 0x46E890
#include "common.h"

typedef struct {
    u8 used;
    char pad1[0x14F];
} Entry;

typedef struct {
    char pad0[0x10];
    Entry entries[32];
} BattleWork;

/* First free entry, or NULL. */
Entry *func_0046E850(BattleWork *work) {
    Entry *entry = work->entries;
    s32 i;

    for (i = 0; i < 32; entry++, i++) {
        if (entry->used == 0) {
            return entry;
        }
    }
    return NULL;
}
