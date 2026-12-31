// range: 0x460490 0x460500
#include "common.h"

typedef struct {
    s16 unk0; /* id, -1 = free */
    char pad2[0x6];
    s16 unk8;
    s16 unkA;
    s16 unkC; /* requests left to skip */
    s16 unkE;
    s32 unk10;
    s32 unk14;
} Unk485120;

extern Unk485120 *func_00460500(s32 id);
extern Unk485120 *func_00460540(void);

/* The entry of this id, or a free one. NULL while the entry still has requests to skip. */
Unk485120 *func_00460490(s32 id) {
    Unk485120 *entry;

    if (id < 0) {
        return NULL;
    }
    entry = func_00460500(id);
    if (entry != NULL) {
        if (0 < entry->unkC) {
            entry->unkC--;
            return NULL;
        }
    } else {
        entry = func_00460540();
    }
    return entry;
}
