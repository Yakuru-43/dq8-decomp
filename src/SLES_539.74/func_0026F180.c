// range: 0x26F180 0x26F1D0
#include "common.h"

typedef struct {
    u8 pad0[0x20];
    s32 unk20;
    u8 pad24[0x10];
    void *unk34;
    u8 pad38[4];
    s32 unk3C;
} Work;

s32 func_001667C0(void *arg);
void func_00276F90(void *obj, s32 value, s32 arg2);

s32 func_0026F180(void *args, s32 argc, Work **self) {
    Work *work = *self;
    s32 unk20 = work->unk20;
    s32 value = func_001667C0(args);

    if (work->unk34 != NULL) {
        func_00276F90(work->unk34, value, unk20);
    }
    work->unk3C = 0;
    return 1;
}
