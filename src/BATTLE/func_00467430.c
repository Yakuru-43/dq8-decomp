// range: 0x467430 0x467470
#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Unk3E1BA8;

extern Unk3E1BA8 *D_003E1BA8 __attribute__((section(".sdata")));

/* Free the 32 entries. */
void func_00467430(void) {
    Unk3E1BA8 *base = D_003E1BA8;
    Unk3E1BA8 *entry;
    s32 i = 0;

    do {
        entry = base + i;
        i++;
        entry->unk0 = -1;
        entry->unk4 = -1;
        entry->unk8 = 1;
        entry->unkC = 0;
    } while (i < 32);
}
