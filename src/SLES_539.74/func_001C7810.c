// range: 0x1C7810 0x1C7890
#include "common.h"

extern void func_001A7C10(char *arg0, f32 *arg1);
extern char *D_003E06F4;

typedef struct {
    /* 0x0 */ s32 isFloat;
    /* 0x4 */ union { s32 i; f32 f; } v;
} Tagged;

typedef union {
    f32 f[4];
    u128 q;
} ArgBuf;

s32 func_001C7810(Tagged *arg0) {
    ArgBuf args;
    f32 f1;
    f32 f2;
    f32 f3;
    Tagged *t1;

    args.q = 0;
    if (arg0[0].isFloat == 0) {
        f1 = (f32)arg0[0].v.i;
    } else {
        f1 = arg0[0].v.f;
    }
    args.f[0] = f1;
    t1 = arg0 + 1;
    if (arg0[1].isFloat == 0) {
        f2 = (f32)t1->v.i;
    } else {
        f2 = t1->v.f;
    }
    args.f[1] = f2;
    if (arg0[2].isFloat == 0) {
        f3 = (f32)arg0[2].v.i;
    } else {
        f3 = arg0[2].v.f;
    }
    args.f[3] = 1.0f;
    args.f[2] = f3;
    func_001A7C10(D_003E06F4, args.f);
    return 1;
}
