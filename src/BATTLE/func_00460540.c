// range: 0x460540 0x460580
#include "common.h"

typedef struct {
    s16 unk0; /* id, -1 = free */
    char pad2[0x6];
    s16 unk8;
    s16 unkA;
    char padC[0x2];
    s16 unkE;
    s32 unk10;
    s32 unk14;
} Unk485120;

extern Unk485120 D_00485120[16];

/* The first free entry, or NULL. */
Unk485120 *func_00460540(void) {
    Unk485120 *p = D_00485120;
    s32 i;

    for (i = 0; i < 16; i++, p++) {
        if (p->unk0 < 0) {
            p->unkE = 0;
            return p;
        }
    }
    return NULL;
}
