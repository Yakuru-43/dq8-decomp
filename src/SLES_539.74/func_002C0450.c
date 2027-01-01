// range: 0x2C0450 0x2C0500
#include "common.h"

typedef struct {
    u8 unk0[0x58];
} Heap;

extern Heap D_0044EB70[4];
extern void func_0018DCB0(Heap *heap, void *buffer, s32 quadwords);
extern void *func_0014E130(void *parent, s32 quadwords);
extern void func_0014E030(void *parent);

/* Gives each of the four heaps a buffer out of `parent`, or none. */
void func_002C0450(void *parent, s32 allocate) {
    Heap *heap = D_0044EB70;
    s32 i;

    for (i = 0; i < 4; i++, heap++) {
        if (parent != NULL && allocate != 0) {
            func_0018DCB0(heap, func_0014E130(parent, 0x840), 0x840);
            func_0014E030(parent);
        } else {
            func_0018DCB0(heap, NULL, 0);
        }
    }
}
