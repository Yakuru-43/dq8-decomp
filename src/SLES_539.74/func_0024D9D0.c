// range: 0x24D9D0 0x24DA30
#include "common.h"

typedef struct {
    /* 0x00 */ s16 id;
    /* 0x02 */ u8 unk02[0x0A];
} Entry_003E0B60; /* size 0xC */

extern s32 *D_003E0B68;
extern Entry_003E0B60 *D_003E0B60;

/* the entry with this id, or NULL */
Entry_003E0B60 *func_0024D9D0(s32 id) {
    Entry_003E0B60 *entry;
    s32 count;
    s32 i;

    if (D_003E0B68 == 0 || D_003E0B60 == 0) {
        return 0;
    }
    entry = D_003E0B60;
    count = *D_003E0B68;
    i = 0;
    while (i < count) {
        if (entry->id == id) {
            return entry;
        }
        i++;
        entry++;
    }
    return 0;
}
