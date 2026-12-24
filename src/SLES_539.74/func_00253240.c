// range: 0x253240 0x253290
#include "common.h"

struct Entry {
    u8 data[0xE0];
};

extern struct Entry *D_003E0C14;
extern s8 D_003E0C18;

static inline s32 GetEntryCount(void) {
    return D_003E0C14 != 0 ? D_003E0C18 : 0;
}

/* the entry at index, or null when the table is not loaded or index is out of range */
struct Entry *func_00253240(s32 index) {
    if (D_003E0C14 == 0) {
        return 0;
    }
    if (index >= 0 && index < GetEntryCount()) {
        return &D_003E0C14[index];
    }
    return 0;
}
