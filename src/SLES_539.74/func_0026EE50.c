// range: 0x26EE50 0x26EEA0
#include "common.h"

typedef struct {
    u8 pad0[0x3C];
    s32 unk3C;
} Target;

typedef struct {
    u8 pad0[0x28];
    u32 target; /* address of a Target, 0 when unset */
} Work;

s32 func_001667C0(void *arg);

s32 func_0026EE50(void *args, s32 argc, Work **self) {
    Work *work = *self;

    if (work->target == 0) {
        return 0;
    }
    ((Target *)work->target)->unk3C = func_001667C0(args);
    return 1;
}
