// range: 0x1625F0 0x162670
#include "common.h"

typedef struct {
    s32 kind;                       /* 0x00 */
    s32 param;                      /* 0x04 */
    s32 active;                     /* 0x08 */
    s32 unk0C;
    char name[0x30];                /* 0x10 */
} Entry;

extern Entry D_003F6D00[48];
void func_001340C0(char *dst, char *src);

static inline Entry *FindFreeEntry(void) {
    s32 i;
    Entry *entry;

    for (i = 0; i < 48; i++) {
        entry = &D_003F6D00[i];
        if (entry->kind == 0) {
            return entry;
        }
    }
    return NULL;
}

/* Queues a named entry in the first free slot; 0 when the table is full. */
s32 func_001625F0(char *name, s32 kind, s32 param) {
    Entry *entry;

    entry = FindFreeEntry();
    if (entry != NULL) {
        entry->kind = kind;
        entry->param = param;
        entry->active = 1;
        func_001340C0(entry->name, name);
        return 1;
    }
    return 0;
}
