// range: 0x00177300 0x001773A0
#include "common.h"

typedef struct Entry {
    u8 pad0[0x11C4];
    s32 state;
} Entry;

Entry *func_0018D7D0(void *, s32);

/* 1 if one of the nine entries is in use (state >= 0) or reserved (-2) */
s32 func_00177300(void *table) {
    s32 found = 0;
    s32 i;
    Entry *entry;

    for (i = 0; i < 9; i++) {
        entry = func_0018D7D0(table, i);
        if (entry != NULL) {
            if (entry->state > -1 || entry->state == -2) {
                found++;
                break;
            }
        }
    }
    return found;
}
