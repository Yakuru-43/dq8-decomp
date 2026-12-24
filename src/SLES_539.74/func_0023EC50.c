// range: 0x23EC50 0x23ECA0
#include "common.h"

typedef struct {
    /* 0x00 */ s32 type;
    /* 0x04 */ union {
        s32 i;
        f32 f;
    } v;
} Arg;

typedef struct {
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ void *model;
} Effect;

extern Effect *D_003E0B24;
extern void func_00288A70(void *, s32, f32);

s32 func_0023EC50(Arg *args) {
    void *model = D_003E0B24->model;

    if (model == 0) {
        return 0;
    }
    func_00288A70(model, 1, args->type == 0 ? (f32)args->v.i : args->v.f);
    return 1;
}
