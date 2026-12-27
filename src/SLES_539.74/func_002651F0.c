// range: 0x2651F0 0x265260
#include "common.h"

typedef struct {
    s8 unk0;
    s8 kind; /* 0x1 */
    s16 unk2;
    s16 id; /* 0x4 */
    s16 unk6;
} Entry;

extern s32 D_0041FCF0 __attribute__((section(".data")));
extern Entry D_0041FD00[] __attribute__((section(".data")));

Entry *func_002651F0(s32 kind, s32 id, s32 *index) {
    Entry *entry = D_0041FD00;
    s32 i;

    for (i = 0; i < D_0041FCF0; i++, entry++) {
        if (entry->kind == kind && entry->id == id) {
            if (index != NULL) {
                *index = i;
            }
            return entry;
        }
    }
    return NULL;
}
