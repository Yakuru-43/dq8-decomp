// range: 0x46DDB0 0x46DDD0
#include "common.h"

typedef struct {
    u8 pad0[8];
    /* 0x08 */ s16 value;
} Entry;

extern s32 D_003E0158 __attribute__((section(".sdata")));

Entry *func_0046DDD0(s32 id);

s32 func_0046DDB0(void) {
    return func_0046DDD0(D_003E0158)->value;
}
