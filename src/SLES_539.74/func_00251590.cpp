// range: 0x00251590 0x00251600
// flags: -Cpp_exceptions off
#include "common.h"
#include "sema_lock.h"

typedef struct {
    u8 pad0[0xC];
    volatile s32 sema; // thread-shared: the stream thread signals it
    u8 pad10[0x14];
    s32 unk24;
} Stream;

extern "C" void func_00251590(Stream *s, s32 value) {
    SemaLock lock(&s->sema);

    s->unk24 = value;
}
