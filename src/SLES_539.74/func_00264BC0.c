// range: 0x264BC0 0x264C20
#include "common.h"

typedef struct Entry {
    s8 value; /* 0x0 */
    s8 kind;  /* 0x1 */
    s16 unk2;
    s16 id; /* 0x4 */
    s16 unk6;
} Entry;

extern s32 D_0041FCF0 __attribute__((section(".data")));
extern Entry D_0041FD00[] __attribute__((section(".data")));

s32 func_00264BC0(s32 kind, s32 id) {
    Entry *entry = D_0041FD00;
    s32 i;

    for (i = 0; i < D_0041FCF0; i++, entry++) {
        if (entry->kind == kind && entry->id == id) {
            return entry->value;
        }
    }
    return -1;
}
