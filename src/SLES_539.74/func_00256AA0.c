// range: 0x256AA0 0x256B50
#include "common.h"

typedef struct NameEntry {
    s32 unk0;
    char *name; /* 0x04 */
    char unk8[0x18];
} NameEntry; /* 0x20 */

extern NameEntry *D_003E0BD0;
extern u16 D_003E0BD4;

s32 func_00133F78(char *a, char *b); /* strcmp */

/* Finds the entry with this name; NULL if there is none. */
NameEntry *func_00256AA0(char *name) {
    NameEntry *entry;
    s32 i;

    if (name == NULL || (entry = D_003E0BD0) == NULL) {
        return NULL;
    }
    i = 0;
    while (i < D_003E0BD4) {
        if (entry->name[0] == name[0] && entry->name[2] == name[2] &&
            func_00133F78(entry->name, name) == 0) {
            return entry;
        }
        i++;
        entry++;
    }
    return NULL;
}
