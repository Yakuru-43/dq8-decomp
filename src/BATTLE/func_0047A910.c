// range: 0x47A910 0x47A930
#include "common.h"

typedef struct {
    u8 pad0[0x234];
    /* 0x234 */ s32 flag;
} Work;

extern Work *D_003E1B8C __attribute__((section(".sdata")));

s32 func_0047A910(void) {
    D_003E1B8C->flag = 1;
    return 0;
}
