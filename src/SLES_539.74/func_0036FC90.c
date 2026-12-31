// range: 0x36FC90 0x36FD20
#include "common.h"

typedef struct {
    u8 pad0[0x14];
} Entry;

extern void func_0036FDE0(void *, s32, void *);
extern void *func_0014E130(void *, u32);
extern void func_0036F3B0(void *, Entry *);
extern Entry *D_003E147C;
extern u16 D_003E1480;
extern u32 D_003E1488;

/* Loads the table from `data`, reserves its text buffer and sets up every entry. */
void func_0036FC90(void *heap, void *data, s32 size) {
    Entry *entry;
    s32 i;

    if (heap != NULL && data != NULL) {
        func_0036FDE0(data, size, heap);
        func_0014E130(heap, (D_003E1488 >> 4) + 1);
        entry = D_003E147C;
        for (i = 0; i < D_003E1480; i++, entry++) {
            func_0036F3B0(heap, entry);
        }
    }
}
