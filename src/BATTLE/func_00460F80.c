// range: 0x460F80 0x460FC0
#include "common.h"

typedef struct {
    s32 unk0;
    u8 pad4[0xC];
} Entry;

extern Entry D_00485360[8];

/* The first free entry, or NULL. */
Entry *func_00460F80(void) {
    Entry *entry = D_00485360;
    s32 i;

    for (i = 0; i < 8; i++, entry++) {
        if (entry->unk0 == 0) {
            return entry;
        }
    }
    return NULL;
}
