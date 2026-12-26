// range: 0x26C400 0x26C450
#include "common.h"

typedef struct {
    u8 pad0[0x20];
    s32 unk20;
    u8 pad24[4];
    void *unk28;
    u8 pad2C[0x20];
    void *unk4C;
} Work;

void func_002675C0(void *obj);
void func_00278570(void *owner, s32 arg1, void *obj);

s32 func_0026C400(s32 arg0, s32 arg1, Work **self) {
    Work *work = *self;

    if (work->unk4C != NULL) {
        func_002675C0(work->unk4C);
        func_00278570(work->unk28, work->unk20, work->unk4C);
    }
    work->unk4C = NULL;
    return 1;
}
