// range: 0x24CFA0 0x24D040
#include "common.h"

typedef struct {
    /* 0x00 */ s16 id;
    /* 0x02 */ u8 pad_02[0x16];
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 pad_1C[0x14];
} Entry_003E0B6C; /* size 0x30 */

extern s32 *D_003E0B68;
extern Entry_003E0B6C *D_003E0B6C;
extern s32 func_00370500(void);
extern s32 func_0036F9F0(s32 key);

static inline Entry_003E0B6C *FindEntry(s32 key) {
    Entry_003E0B6C *entry;
    s32 count;
    s32 i;

    if (D_003E0B68 == 0) {
        return 0;
    }
    count = *D_003E0B68;
    entry = D_003E0B6C;
    i = 0;
    while (i < count) {
        if (entry->id == key) {
            return entry;
        }
        i++;
        entry++;
    }
    return 0;
}

s32 func_0024CFA0(s32 key) {
    Entry_003E0B6C *entry;

    if (func_00370500() > 0) {
        return func_0036F9F0(key);
    }
    entry = FindEntry(key);
    return entry != 0 ? entry->unk18 : 0;
}
