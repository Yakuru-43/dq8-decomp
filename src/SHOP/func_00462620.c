// range: 0x462620 0x462690
#include "common.h"

typedef struct {
    char pad0[0x10];
    s16 unk10;
    s16 unk12;
} Entry;

extern void *func_201CD0(void);
extern Entry *func_370FA0(void *archive, char *name);

extern char D_00473700[];
extern s16 D_003E19BC;

/* Position after the entry's rows of 4, plus the cursor's rows of 12 when withCursor is set. */
s32 func_00462620(s32 withCursor) {
    Entry *entry = func_370FA0(func_201CD0(), D_00473700);
    s32 pos;

    if (entry != NULL) {
        pos = entry->unk10 + entry->unk12 * 4;
        if (withCursor != 0) {
            pos += D_003E19BC * 12;
        }
        return pos;
    }
    return 0;
}
