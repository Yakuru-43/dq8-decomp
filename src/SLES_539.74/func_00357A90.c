// range: 0x357A90 0x357B00
#include "common.h"

typedef struct {
    u8 pad0[0xA6];
    s16 unkA6;
} Entry;

s32 func_00358F40(void *table, s32 key);
Entry *func_00359CF0(void *table, s32 key);

s32 func_00357A90(void *table, s32 key) {
    Entry *entry;

    if (!(func_00358F40(table, key) & 1)) {
        return 0;
    }
    entry = func_00359CF0(table, key);
    if (entry != NULL) {
        return entry->unkA6 == 0;
    }
    return 0;
}
