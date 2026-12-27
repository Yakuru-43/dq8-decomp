// range: 0x259150 0x2591B0
#include "common.h"

typedef struct Entry {
    u8 active; /* 0x00 */
    u8 pad1[0xF];
    s32 id;    /* 0x10 */
    s32 unk14; /* 0x14 */
} Entry; /* 0x18 */

extern Entry *func_0014EA80(s32 size, void *heap);
extern Entry *D_003E0BC4;

void func_00259150(void *heap) {
    Entry *entry;
    s32 i;

    D_003E0BC4 = NULL;
    if (heap != NULL) {
        D_003E0BC4 = func_0014EA80(0x18 * sizeof(Entry), heap);
        entry = D_003E0BC4;
        if (entry != NULL) {
            for (i = 0; i < 0x18; i++, entry++) {
                entry->active = 0;
                entry->id = 0;
                entry->unk14 = 0;
            }
        }
    }
}
