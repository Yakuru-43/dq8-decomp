// range: 0x0047B550 0x0047B5C0
#include "common.h"

typedef struct {
    /* 0x0000 */ u8 pad0[0x2D1C];
    /* 0x2D1C */ s32 mode;
} Work;

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 motion;
    /* 0x14 */ u8 pad14[0x3C];
    /* 0x50 */ char *name;
} Args;

extern Work *D_003E1BD0 __attribute__((section(".sdata")));

extern void *func_0046E090(Work *, char *);
extern void func_1745A0(void *, s32, s32);

s32 func_0047B550(void *self, s32 argc, Args *args) {
    s32 motion = args->motion;
    void *model = func_0046E090(D_003E1BD0, args->name);

    if (D_003E1BD0->mode == 1) {
        func_1745A0(model, motion + 0x1E, 0);
    } else {
        func_1745A0(model, motion, 0);
    }
    return 0;
}
