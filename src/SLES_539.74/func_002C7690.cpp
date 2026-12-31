// range: 0x2C7690 0x2C7730
#include "common.h"

extern "C" {

struct Entry {
    s32 id;                         /* 0x0 */
    u8 unk4[8];
    s16 item;                       /* 0xC */
    u8 unkE[0x37A];
    s8 active;                      /* 0x388 */
    s8 kept;                        /* 0x389 */
    u8 unk38A[0x206];

    bool IsUsed() { return id >= 0; }
};

struct Item {
    u8 data[0x534];
    s32 unk534;                     /* 0x534 */
};

extern Entry D_00421AD0[32] __attribute__((section(".data")));
extern Item *func_0016D5B0(s32 obj, s32 id);

/* Clear a field of the object's item for every active entry that is not kept. */
void func_002C7690(s32 obj) {
    s32 i;
    Entry *entries;

    i = 0;
    entries = D_00421AD0;
    for (; i < 32; i++) {
        Entry *entry = &entries[i];

        if (entry->IsUsed() != false && entry->active != 0 && entry->kept != 1) {
            Item *item = func_0016D5B0(obj, entry->item);
            if (item != NULL) {
                item->unk534 = 0;
            }
        }
    }
}

}
