// range: 0x18D580 0x18D600
#include "common.h"

typedef struct {
    u8 pad0[0x548];
    char *heap;                     /* 0x548 */
    u8 pad54C[0x5368 - 0x54C];
    s32 heapStart;                  /* 0x5368 */
} Work;

extern char *func_0014E360(char *heap, s32, s32, s32);
extern void func_0014E320(char *heap);
extern void func_0014E500(char *heap, char *block);

/* the address of a work buffer: 0 allocates it, 1 is the area just below the heap */
s32 func_0018D580(Work *work, s32 kind) {
    char *heap;
    char *block;

    if (kind == 0) {
        heap = work->heap;
        if (heap == NULL) {
            return 0;
        }
        block = func_0014E360(heap, 2, 0, 0x40);
        func_0014E320(heap);
        func_0014E500(heap, block);
        return (s32)block;
    } else if (kind == 1) {
        return work->heapStart - 0x1000;
    } else {
        return 0;
    }
}
