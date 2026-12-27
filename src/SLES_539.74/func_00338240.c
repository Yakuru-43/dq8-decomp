// range: 0x338240 0x3382A0
#include "common.h"

typedef struct {
    s32 words[5];
} Entry;

s32 func_001667C0(void);
void *func_0014E920(u32 size, s32 heap);                       /* operator new[] */
Entry *func_00100630(void *block, void *(*ctor)(void *), void *dtor, u32 size, u32 count);
void *func_003382A0(void *entry);                              /* Entry constructor */
extern s32 D_003E1258;
extern Entry *D_003E125C;

s32 func_00338240(void) {
    s32 count = func_001667C0();

    D_003E125C = func_00100630(func_0014E920(count * sizeof(Entry) + 0x10, D_003E1258),
                               func_003382A0, NULL, sizeof(Entry), count);
    return D_003E125C != NULL;
}
