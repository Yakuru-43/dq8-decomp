// range: 0x290CB0 0x290D70
#include "common.h"

typedef struct {
    u8 pad0[0x2C];
    s32 used; /* 0x2C */
    u8 pad30[0x4];
    s32 size; /* 0x34 */
} Heap;

typedef struct {
    u8 pad0[0x58];
    u8 unk58[0x80];
    s32 unkD8;
} Work;

extern char D_003CAB60[];

void func_00290D70(Work *work);
s32 func_00359620(void *, s32, void *, s32, s32, s32, s32, s32, s32);
void DebugPrintf(const char *format, ...);
void *func_0014E240(Heap *heap, s32 size);
void func_0014E750(void *heap, void *buffer, s32 size);

/* Resets the work area, loads its data and gives it a buffer taken from the heap. */
void func_00290CB0(Work *work, void *arg1, Heap *heap) {
    func_00290D70(work);
    work->unkD8 = func_00359620(arg1, 1, work->unk58, 0x20, 1, 1, 0, -1, 1);
    DebugPrintf(D_003CAB60, heap->used, heap->size);
    func_0014E750(work, func_0014E240(heap, 0x21999), 0x21999);
    DebugPrintf(D_003CAB60, heap->used, heap->size);
}
