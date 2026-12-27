// range: 0x00250FB0 0x00251020
// flags: -Cpp_exceptions off
#include "common.h"
#include "sema_lock.h"

typedef struct {
    u8 pad0[0xC];
    volatile s32 sema; // thread-shared: the stream thread signals it
    u8 pad10[0x18];
    u8 f28;
    u8 pad29[3];
    s32 f2C;
    s32 f30;
} Stream;

extern "C" void func_00250FB0(Stream *s) {
    SemaLock lock(&s->sema);

    s->f28 = 0;
    s->f2C = 0;
    s->f30 = 0;
}
