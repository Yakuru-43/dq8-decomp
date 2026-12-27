// range: 0x002569C0 0x00256A30
#include "common.h"

typedef struct {
    s8 id;
    u8 pad1[0x43];
    s32 unk44[16];
    u8 pad84[0xC];
} Record; /* 0x90 */

extern s16 D_003E0BF4;
extern Record *D_003E0BF8;
extern Record *func_0014E130(void *, s32);

/* allocates the 12 records from the heap and marks them free */
void func_002569C0(void *heap) {
    Record *record;
    s32 i;
    s32 j;

    D_003E0BF4 = 0;
    D_003E0BF8 = 0;
    if (heap == 0) {
        return;
    }
    D_003E0BF8 = func_0014E130(heap, 12 * sizeof(Record) / 16);
    record = D_003E0BF8;
    for (i = 0; i < 12; i++) {
        record->id = -1;
        for (j = 0; j < 16; j++) {
            record->unk44[j] = 0;
        }
        record++;
    }
}
