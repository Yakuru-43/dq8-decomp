// range: 0x2D76E0 0x2D7760
#include "common.h"

typedef struct Entry {
    s16 id;
    s16 unk_02;
    s16 field_04;
    s16 field_06;
    u8 unk_08[0x14];
} Entry;

void *func_002D4150();
Entry *func_002DE180(void *);

/* Entry number `index` of the part's list, which ends at id -9999. */
Entry *func_002D76E0(s32 arg0, s32 arg1, s32 index) {
    void *part = func_002D4150();
    Entry *entry;
    s32 i;

    if (part) {
        entry = func_002DE180(part);
        if (entry) {
            for (i = 0; entry->id != -9999; entry++, i++) {
                if (index == i) {
                    return entry;
                }
            }
            return NULL;
        }
        return NULL;
    }
    return NULL;
}
