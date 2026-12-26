// range: 0x47B270 0x47B290
#include "common.h"

typedef struct {
    u8 pad0[0x2E44];
    /* 0x2E44 */ s32 flag;
} Work;

extern Work *D_003E1BD0 __attribute__((section(".sdata")));

s32 func_0047B270(void) {
    D_003E1BD0->flag = 1;
    return 0;
}
