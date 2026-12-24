// range: 0x20B770 0x20B7B0
#include "common.h"

typedef struct {
    u8 pad0[0x5F98];
    s32 handle;
    u8 pad5F9C[0x460];
    s32 current;
} Work;

s32 func_001735C0(s32, s32, s32);

void func_0020B770(Work *work) {
    if (work->current < 0) {
        return;
    }
    func_001735C0(work->handle, work->current, 0);
    work->current = -1;
}
