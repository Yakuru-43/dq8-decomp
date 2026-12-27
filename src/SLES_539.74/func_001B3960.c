// range: 0x1B3960 0x1B39C0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

typedef struct {
    /* 0x0000 */ char pad0[0x44B4];
    /* 0x44B4 */ s32 unk44B4;
} Work;

typedef struct {
    /* 0x00 */ char pad0[0x70];
    /* 0x70 */ f32 angle;
} Object;

extern Work *D_003E0664;
extern f32 func_0013BCA0(f32);
extern Object *func_0016AF30(Work *work, s32 id);

static inline f32 ArgToFloat(ScriptArg *arg) {
    if (arg->type == 0) {
        return (f32)arg->value.i;
    }
    return arg->value.f;
}

s32 func_001B3960(ScriptArg *args, s32 argc) {
    f32 angle;

    if (argc != 1) {
        return 0;
    }
    angle = ArgToFloat(args);
    func_0013BCA0(angle);
    func_0016AF30(D_003E0664, D_003E0664->unk44B4)->angle = angle;
    return 1;
}
