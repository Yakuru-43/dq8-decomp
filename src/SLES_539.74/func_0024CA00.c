// range: 0x24CA00 0x24CAB0
#include "common.h"

typedef struct {
    /* 0x00 */ s16 id;
    /* 0x02 */ s8 textId;
    /* 0x03 */ u8 unk3[9];
} Entry; /* 0xC */

typedef struct {
    /* 0x00 */ s32 count;
} EntryHeader;

extern void *D_003E0860;
extern Entry *D_003E0B60;
extern EntryHeader *D_003E0B68;

char *func_00222FC0(void *table, s32 id);
char *func_001340C0(char *dst, char *src);

static inline Entry *FindEntry(s32 id) {
    s32 i;
    s32 count;
    Entry *entry;

    if (D_003E0B68 == NULL || D_003E0B60 == NULL) {
        return NULL;
    }
    count = D_003E0B68->count;
    entry = D_003E0B60;
    for (i = 0; i < count; i++, entry++) {
        if (entry->id == id) {
            return entry;
        }
    }
    return NULL;
}

/* Copies the text of the entry with this id; 0 and an empty text if there is none. */
s32 func_0024CA00(s32 id, char *text) {
    Entry *entry;

    *text = 0;
    if (D_003E0B60 == NULL) {
        return 0;
    }
    entry = FindEntry(id);
    if (entry != NULL) {
        func_001340C0(text, func_00222FC0(D_003E0860, entry->textId + 0x50));
        return 1;
    }
    return 0;
}
