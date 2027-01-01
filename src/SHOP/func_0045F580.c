// range: 0x45F580 0x45F630
#include "common.h"

typedef struct {
    /* 0x0 */ s16 item;
    /* 0x2 */ u8 unk2[3];
    /* 0x5 */ u8 owned;
    /* 0x6 */ s16 count;
    /* 0x8 */ s16 unk8;
} ShopEntry;

extern s32 func_0045F630(s32 item, s32 number);

extern ShopEntry *D_003E0A24;
extern u16 D_003E1988;

static inline s32 GetItem(ShopEntry *entry) {
    return entry->item;
}

/* Add up the price of every item in the list, one unit at a time. */
s32 func_0045F580(void) {
    s32 total = 0;
    ShopEntry *entry = D_003E0A24;
    s32 i;

    for (i = 0; i < D_003E1988; i++, entry++) {
        if (0 < entry->count) {
            s32 item = GetItem(entry);
            s32 j;
            for (j = 1; j < entry->count + 1; j++) {
                total += func_0045F630(item, entry->owned + j);
            }
        }
    }
    return total;
}
