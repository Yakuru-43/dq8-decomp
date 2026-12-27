// range: 0x2C1750 0x2C17B0
#include "common.h"

typedef struct {
    s32 values[7];
} Params;

extern s32 D_0044F940 __attribute__((section(".data")));
extern s32 D_0044F944 __attribute__((section(".data")));
extern Params D_0044F948 __attribute__((section(".data")));
extern void *func_00130FD0(void *, void *, u32);

void func_002C1750(Params *params) {
    Params copy;

    copy = *params;
    D_0044F940 = 1;
    D_0044F944 = 1;
    func_00130FD0(&D_0044F948, &copy, sizeof(copy));
}
