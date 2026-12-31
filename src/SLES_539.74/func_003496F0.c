// range: 0x003496F0 0x00349790
#include "common.h"

typedef struct {
    /* 0x00 */ u8 unk0[0x10];
    /* 0x10 */ u8 unk10[0x10];
    /* 0x20 */ u8 unk20[0x10];
} Node;

typedef struct {
    /* 0x00 */ u8 unk0[0x20];
} Slot;

typedef struct {
    /* 0x00 */ u8 unk0[0x24];
    /* 0x24 */ s16 nodeCount;
    /* 0x28 */ Node *nodes;
    /* 0x2C */ s16 slotCount;
    /* 0x30 */ Slot *slots;
} Work;

typedef struct {
    /* 0x00 */ u8 unk0[0x2C];
    /* 0x2C */ s32 used;
} Heap;

extern char D_003D3428[];
extern void *func_0014EA80(s32 size, Heap *heap);
extern void DebugPrintf(char *format, ...);

/* Allocates the work's two tables from the heap and prints the kilobytes used. */
void func_003496F0(Work *work, Heap *heap) {
    s32 start = heap->used;

    work->nodeCount = 256;
    work->nodes = func_0014EA80(work->nodeCount * sizeof(Node), heap);
    work->slotCount = 12;
    work->slots = func_0014EA80(work->slotCount * sizeof(Slot), heap);
    DebugPrintf(D_003D3428, (heap->used - start) * 16 / 1024);
}
