// range: 0x23EBE0 0x23EC50
#include "common.h"

typedef struct {
    /* 0x00 */ s32 type;
    /* 0x04 */ union {
        s32 i;
        f32 f;
        f32 *ref;
    } v;
} Arg;

typedef struct {
    /* 0x00 */ u8 unk0[8];
    /* 0x08 */ void *model;
} Effect;

extern Effect *D_003E0B24;
extern f32 func_00288A90(void *model);

static inline void Arg_StoreFloat(Arg *arg, f32 value) {
    if (arg->type != 3) {
        return;
    }
    arg->v.ref[1] = value;
}

s32 func_0023EBE0(Arg *args, s32 count) {
    void *model;

    if (count != 1) {
        return 0;
    }
    model = D_003E0B24->model;
    if (model == 0) {
        return 0;
    }
    Arg_StoreFloat(args, func_00288A90(model));
    return 1;
}
