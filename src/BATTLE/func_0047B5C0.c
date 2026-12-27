// range: 0x47B5C0 0x47B610
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 id;
    /* 0x14 */ u8 pad14[0x1C];
    /* 0x30 */ f32 x;
    /* 0x34 */ f32 y;
    /* 0x38 */ f32 z;
} Args;

extern void *D_003E1B8C __attribute__((section(".sdata")));

void func_0047B610(void *, s32, s32, f32, f32, f32);

s32 func_0047B5C0(void *self, s32 argc, Args *args) {
    func_0047B610(D_003E1B8C, 2, args->id, (s32)args->x, (s32)args->y, (s32)args->z);
    return 0;
}
