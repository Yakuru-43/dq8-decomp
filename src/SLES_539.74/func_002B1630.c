// range: 0x2B1630 0x2B16F0
#include "common.h"

typedef struct {
    s16 id;
    s16 unk2;
    s32 unk4;
} Entry;

extern void *func_00131188(void *dst, s32 value, s32 size);
extern s32 func_002B14A0(s32 arg0, s32 arg1, Entry *entries);

/* Collects up to three entries and writes their ids to `ids`. */
void func_002B1630(s32 arg0, s32 arg1, s32 *ids) {
    Entry entries[3];
    s32 i;
    s32 count;

    for (i = 0; i < 3; i++) {
        func_00131188(&entries[i], 0, sizeof(Entry));
        ids[i] = 0;
    }
    count = func_002B14A0(arg0, arg1, entries);
    for (i = 0; i < count; i++) {
        if (ids != NULL) {
            ids[i] = entries[i].id;
        }
    }
}
