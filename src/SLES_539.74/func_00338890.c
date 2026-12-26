// range: 0x338890 0x3388F0
#include "common.h"

typedef struct {
    s32 words[8];
} Entry;

s32 func_001667C0(void);
void *func_0014E920(u32 size, s32 heap);                       /* operator new[] */
Entry *func_00100630(void *block, void *(*ctor)(char *), void *dtor, u32 size, u32 count);
void *func_003388F0(char *entry);                              /* Entry constructor */
extern s32 D_003E1248;
extern Entry *D_003E124C;

s32 func_00338890(void) {
    s32 count = func_001667C0();

    D_003E124C = func_00100630(func_0014E920(count * sizeof(Entry) + 0x10, D_003E1248),
                               func_003388F0, NULL, sizeof(Entry), count);
    return D_003E124C != NULL;
}
