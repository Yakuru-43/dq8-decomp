// range: 0x45F880 0x45F8C0
#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
} Params;

extern void *func_131188(void *, s32, s32); /* memset */

void *func_0045F880(Params *self) {
    void *ret = func_131188(self, 0, sizeof(Params));

    self->unkC = 0.5f;
    self->unk8 = self->unk10 = 1.0f;
    return ret;
}
