// range: 0x00251520 0x00251590
// flags: -Cpp_exceptions off
#include "common.h"
#include "sema_lock.h"

typedef struct {
    u8 pad0[0xC];
    volatile s32 sema; // thread-shared: the stream thread signals it
    u8 pad10[8];
    u8 empty;
    u8 drained;
    volatile u8 eof; // thread-shared: set by the stream thread (func_00250A00)
} Stream;

extern "C" u8 func_00251520(Stream *s) {
    SemaLock lock(&s->sema);

    return s->eof;
}
