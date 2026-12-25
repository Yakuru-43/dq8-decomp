// range: 0x47D900 0x47D950
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 id;
    /* 0x14 */ u8 pad14[0x1C];
    /* 0x30 */ f32 scale;
} Args;

extern void *D_003E1B9C __attribute__((section(".sdata")));

void func_001A6450(void *work, f32 *scale, s32 id);

s32 func_0047D900(void *self, s32 argc, Args *args) {
    f32 scale[4];

    scale[0] = args->scale;
    scale[1] = args->scale;
    scale[2] = args->scale;
    scale[3] = 1.0f;
    func_001A6450(D_003E1B9C, scale, args->id);
    return 0;
}
