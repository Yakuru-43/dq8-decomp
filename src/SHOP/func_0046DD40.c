// range: 0x46DD40 0x46DDB0
#include "common.h"

typedef struct {
    u8 pad0[0x10];
    /* 0x10 */ s16 kind;
} Entry;

extern s32 D_003E0158 __attribute__((section(".sdata")));

Entry *func_0046DDD0(s32 id);
s32 func_0046DDB0(void);

s32 func_0046DD40(void) {
    s32 kind = func_0046DDD0(D_003E0158)->kind;

    if (func_0046DDB0() == 2) {
        if (kind == 0) {
            return 0;
        }
        if (kind == 1) {
            return 1;
        }
    } else if (kind == 0) {
        return 0;
    }
    return 2;
}
