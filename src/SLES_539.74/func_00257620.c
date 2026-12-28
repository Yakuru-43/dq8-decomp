// range: 0x257620 0x2576A0
#include "common.h"

typedef struct Arg {
    s32 type;
    s32 value;
} Arg; /* 0x08 */

typedef struct Entry {
    s32 unk0;
    s16 unk4;
} Entry; /* 0x08 */

typedef struct Slot {
    u8 pad0[0x1C];
    Entry *entries; /* 0x1C */
} Slot; /* 0x20 */

extern s32 D_003E0BD8;
extern Slot *D_003E0BE8;
extern u8 D_003E0BF0;

s32 func_001667C0(Arg *);
char *func_00166760(Arg *);
s32 func_0014D700(char *, s32);

s32 func_00257620(Arg *args) {
    Entry *entry = &D_003E0BE8->entries[D_003E0BF0];
    s32 value;
    char *name;

    value = func_001667C0(args++);
    name = func_00166760(args);
    entry->unk4 = value;
    entry->unk0 = func_0014D700(name, D_003E0BD8);
    D_003E0BF0++;
    return 1;
}
