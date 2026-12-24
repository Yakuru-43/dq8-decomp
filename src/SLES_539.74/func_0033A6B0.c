// range: 0x33A6B0 0x33A6F0
#include "common.h"

typedef struct {
    u8 pad0[0x1CD];
    s8 flags;
} Work;

void func_0033A6B0(Work *work, s32 mask, s32 on) {
    if (on != 0) {
        work->flags |= (s8)mask;
    } else {
        work->flags &= (s8)~mask;
    }
}
