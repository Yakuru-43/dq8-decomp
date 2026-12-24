// range: 0x467860 0x4678A0
#include "common.h"

void *func_14E240(void *, s32); /* extern */
extern void *D_003E1B88 __attribute__((section(".sdata")));
extern void *D_003E1B90 __attribute__((section(".sdata")));

/* Allocate the two work buffers. */
void func_00467860(void *heap) {
    D_003E1B88 = func_14E240(heap, 0x1401);
    D_003E1B90 = func_14E240(heap, 0x3C1);
}
