// range: 0x47AE60 0x47AE80
#include "common.h"

typedef struct {
    u8 pad0[0x2E4C];
    /* 0x2E4C */ s32 flag;
} Work;

extern Work *D_003E1BD0 __attribute__((section(".sdata")));

s32 func_0047AE60(void) {
    D_003E1BD0->flag = 1;
    return 0;
}
