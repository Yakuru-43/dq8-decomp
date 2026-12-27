// range: 0x23F740 0x23F7B0
#include "common.h"

typedef struct {
    /* 0x00 */ s32 type;
    /* 0x04 */ union {
        s32 i;
        f32 f;
    } v;
} Arg;

typedef struct {
    /* 0x00 */ u8 unk0[0xB0];
    /* 0xB0 */ f32 x;
    /* 0xB4 */ f32 y;
    /* 0xB8 */ f32 z;
    /* 0xBC */ s32 unkBC;
} Work;

extern Work *D_003E0B24;

s32 func_0023F740(Arg *args) {
    Arg *arg;

    D_003E0B24->x = args->type == 0 ? (f32)args->v.i : args->v.f;
    arg = &args[1];
    D_003E0B24->y = arg->type == 0 ? (f32)arg->v.i : arg->v.f;
    D_003E0B24->z = args[2].type == 0 ? (f32)args[2].v.i : args[2].v.f;
    D_003E0B24->unkBC = 0;
    return 1;
}
