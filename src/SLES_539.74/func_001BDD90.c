// range: 0x1BDD90 0x1BDDE0
#include "common.h"

typedef struct {
    /* 0x0000 */ u8 pad0[0x5354];
    /* 0x5354 */ u8 disabled;
} Work;

typedef struct {
    /* 0x0 */ s32 isFloat;
    /* 0x4 */ union { s32 i; f32 f; } v;
} Val;

extern Work *D_003E0664;

s32 func_001BDD90(Val *arg0) {
    s32 enable;

    if (arg0->isFloat == 1) {
        enable = (s32)arg0->v.f;
    } else {
        enable = arg0->v.i;
    }
    switch (enable) {
    case 0:
        D_003E0664->disabled = 1;
        break;
    case 1:
        D_003E0664->disabled = 0;
        break;
    }
    return 1;
}
