// range: 0x2D7760 0x2D77E0
#include "common.h"

typedef struct Entry {
    s16 id;
    u8 unk_02[0x22];
} Entry;

void *func_002D4150();
Entry *func_002DE410(void *);

/* Entry number `index` of the part's list, which ends at id -9999. */
Entry *func_002D7760(s32 arg0, s32 arg1, s32 index) {
    void *part = func_002D4150();
    Entry *entry;
    s32 i;

    if (part) {
        entry = func_002DE410(part);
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
