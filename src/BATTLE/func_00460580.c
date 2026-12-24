// range: 0x460580 0x4605C0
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

/* Free every entry. */
void func_00460580(void) {
    Unk485120 *p = D_00485120;
    s32 i;

    for (i = 0; i < 16; i++, p++) {
        p->unk14 = 0;
        p->unk0 = -1;
        p->unk8 = 0;
        p->unkE = 0;
    }
}
