// range: 0x33A650 0x33A690
#include "common.h"

typedef struct {
    u8 pad0[0x1D4];
    s8 flags;
} Work;

void func_0033A650(Work *work, s32 mask, s32 on) {
    if (on != 0) {
        work->flags |= (s8)mask;
    } else {
        work->flags &= (s8)~mask;
    }
}
