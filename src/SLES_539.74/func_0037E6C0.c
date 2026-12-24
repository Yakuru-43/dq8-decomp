// range: 0x37E6C0 0x37E700
#include "common.h"

typedef struct Entry {
    s16 id; /* 0x00, -9999 ends the table */
    u8 pad2[0x1A];
    s16 unk1C; /* 0x1C */
    u8 pad1E[0x2];
} Entry;

extern Entry D_003B13A0[];

void func_0037E6C0(void) {
    Entry *entry = D_003B13A0;

    while (entry->id != -9999) {
        entry->unk1C = 0;
        entry++;
    }
}
