// range: 0x3624C0 0x362570
#include "common.h"

typedef struct Entry {
    u8 pad0[0xC];
    s8 active; /* 0xC */
    u8 padD[3];
    s16 kind; /* 0x10 */
} Entry;

typedef struct {
    s8 rank;
    s16 kind; /* 0x2 */
} KindRank;

extern char *D_003E0BD0;
extern KindRank D_003AE6F0[] __attribute__((section(".data")));

s32 func_0019A250(void);
Entry *func_00252F40(s32 id);

/* Rank of the active entry for this id, looked up by its kind; 0 when there is none. */
s32 func_003624C0(s32 id) {
    Entry *entry;

    if (D_003E0BD0 != NULL) {
        if (func_0019A250() == 0) {
            return 0;
        }
    } else {
        return 0;
    }
    entry = func_00252F40(id);
    if (entry != NULL && entry->active != 0) {
        KindRank *p;

        for (p = D_003AE6F0; p->rank > 0; p++) {
            if (p->kind == entry->kind) {
                return p->rank;
            }
        }
        return 0;
    }
    return 0;
}
