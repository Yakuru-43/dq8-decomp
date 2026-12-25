// range: 0x46E890 0x46E8E0
#include "common.h"

typedef struct {
    u8 used;
    char pad1[0x14F];
} Entry;

typedef struct {
    char pad0[0x10];
    Entry entries[32];
} BattleWork;

void func_0046EDF0(Entry *entry);

/* Reset every entry. */
void func_0046E890(BattleWork *work) {
    Entry *entry = work->entries;
    s32 i = 0;

    do {
        func_0046EDF0(entry);
        i++;
        entry++;
    } while (i < 32);
}
