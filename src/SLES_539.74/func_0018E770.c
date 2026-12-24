// range: 0x18E770 0x18E7C0
#include "common.h"

typedef struct {
    s16 id;
    s8 unk2;
    char pad3[9];
} Entry;

extern u16 D_003E0544; /* entry count */
extern Entry *D_003E0548;

Entry *func_0018E770(s32 id) {
    Entry *entry = D_003E0548;
    s32 count;
    s32 i;

    if (entry == NULL) {
        return NULL;
    }
    count = D_003E0544;
    for (i = 0; i < count; i++, entry++) {
        if (entry->id == id) {
            return entry;
        }
    }
    return NULL;
}
