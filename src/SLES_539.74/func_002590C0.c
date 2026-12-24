// range: 0x2590C0 0x259110
#include "common.h"

typedef struct Entry {
    u8 pad0[0x10];
    s32 id;    /* 0x10 */
    s32 unk14; /* 0x14 */
} Entry; /* 0x18 */

extern Entry *D_003E0BC4;

s32 func_002590C0(s32 id) {
    Entry *entry = D_003E0BC4;
    s32 i;

    if (entry != 0 && id > 0) {
        for (i = 0; i < 0x18; i++, entry++) {
            if (entry->id == id) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
