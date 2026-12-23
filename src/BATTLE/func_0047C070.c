// range: 0x47C070 0x47C090
#include "common.h"

typedef struct {
    u8 pad0[0x2E34];
    /* 0x2E34 */ s32 flag;
} Work;

extern Work *D_003E1BD0 __attribute__((section(".sdata")));

s32 func_0047C070(void) {
    D_003E1BD0->flag = 1;
    return 0;
}
