// range: 0x2B3380 0x2B33F0
#include "common.h"

typedef struct {
    s16 id;
    s32 count;
} Entry;

extern Entry D_00439460[32];

/* Adds `amount` to the entry of `id`, taking the first free entry if it has none. */
void func_002B3380(s32 id, s32 amount) {
    Entry *entry = D_00439460;
    Entry *found = NULL;
    Entry *unused = NULL;
    s32 i;

    for (i = 0; i < 32; i++, entry++) {
        if (entry->id == id) {
            found = entry;
            break;
        }
        if (entry->id < 0) {
            if (unused == NULL) {
                unused = entry;
            }
        }
    }
    if (found == NULL) {
        found = unused;
    }
    found->id = id;
    found->count += amount;
}
