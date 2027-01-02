// range: 0x257850 0x257910
#include "common.h"

typedef struct Arg {
    s32 type;
    s32 value;
} Arg; /* 0x08 */

typedef struct Item {
    u8 pad0[0x14];
} Item; /* 0x14 */

typedef struct Entry {
    s8 kind;   /* 0x00 */
    s16 id;    /* 0x02 */
    s16 count; /* 0x04 */
    s32 unk8;  /* 0x08 */
    s32 items; /* 0x0C */
} Entry; /* 0x10 */

typedef struct Slot {
    u8 pad0[0x14];
    Entry *entries; /* 0x14 */
    u8 pad18[8];
} Slot; /* 0x20 */

extern s32 D_003E0BD8;
extern Slot *D_003E0BE8;
extern u8 D_003E0BEC;
extern Entry *D_003E0C30;
extern s16 D_003E0C34;

s32 func_001667C0(Arg *);
s32 func_0014E130(s32, s32);
s32 func_0014E030(s32);

/* script command: fills the slot's next entry and allocates its items (size in quadwords) */
s32 func_00257850(Arg *args) {
    Entry *entry;
    u32 size;

    if (D_003E0BE8 != NULL) {
        entry = &D_003E0BE8->entries[D_003E0BEC];
        entry->id = func_001667C0(args++);
        entry->kind = func_001667C0(args++);
        entry->count = func_001667C0(args);
        size = entry->count * sizeof(Item);
        entry->items = func_0014E130(D_003E0BD8, size % 16 != 0 ? size / 16 + 1 : size / 16);
        func_0014E030(D_003E0BD8);
        D_003E0C30 = entry;
        D_003E0C34 = 0;
        D_003E0BEC++;
        return 1;
    }
    return 0;
}
