// range: 0x2D4BA0 0x2D4C00
#include "common.h"

typedef struct Entry {
    s32 unk0;
    s16 unk4;
    u8 unk6[0x16];
} Entry; /* 0x1C */

extern void *func_002D4150();
extern Entry *func_002DE1C0(void *);

void func_002D4BA0(s32 arg0, s32 arg1, s16 value, s32 index) {
    void *part;
    Entry *entries;

    part = func_002D4150();
    if (part == NULL) {
        return;
    }
    entries = func_002DE1C0(part);
    if (entries != NULL) {
        entries[index].unk4 = value;
    }
}
