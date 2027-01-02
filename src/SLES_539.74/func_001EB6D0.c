// range: 0x1EB6D0 0x1EB790
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef union {
    u128 q;
    f32 f[4];
} Vec;

typedef struct {
    u8 unk0[0x10];
    Vec unk10;
    Vec unk20;
} Work;

extern Work *D_003E0758;
extern f32 func_00166780(ScriptArg *arg);

/* Script command: reads three floats into the vector at 0x20; all zero means the one at 0x10. */
s32 func_001EB6D0(ScriptArg *args) {
    if (D_003E0758 == NULL) {
        return 0;
    }
    D_003E0758->unk20.f[0] = func_00166780(args++);
    D_003E0758->unk20.f[1] = func_00166780(args++);
    D_003E0758->unk20.f[2] = func_00166780(args++);
    D_003E0758->unk20.f[3] = 128.0f;
    if (D_003E0758->unk20.f[0] == 0.0f && D_003E0758->unk20.f[1] == 0.0f && D_003E0758->unk20.f[2] == 0.0f) {
        D_003E0758->unk20 = D_003E0758->unk10;
    }
    return 1;
}
