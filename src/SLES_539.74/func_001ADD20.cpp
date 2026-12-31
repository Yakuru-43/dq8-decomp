// range: 0x1ADD20 0x1ADDC0
#include "common.h"

typedef struct {
    u8 pad0[0x548];
    char *heap;                     /* 0x548 */
} Work;

extern "C" {
extern s32 D_003DFCCC;
extern s32 D_003E06B4;

extern char *func_0014E360(char *heap, s32, s32, s32);
extern void func_0014E320(char *heap);
extern void func_0014E500(char *heap, char *block);
extern void func_0036F0F0(s32 id, char *name);
extern s32 func_001629F0(char *name, char *buffer, s32 *size);
extern s32 func_002231D0(s32 arg0, char *data, s32 size);

/* Load the current file into the work heap and register its contents. */
void func_001ADD20(Work *work, s32 arg1) {
    char name[0x8C];
    s32 size;
    char *heap = work->heap;
    char *block = func_0014E360(heap, 2, 0, 0x40);

    func_0014E320(heap);
    func_0014E500(heap, block);
    func_0036F0F0(D_003DFCCC, name);
    if (func_001629F0(name, block, &size) != false) {
        D_003E06B4 = func_002231D0(arg1, block, size);
    }
}
}
