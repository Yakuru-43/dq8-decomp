// range: 0x1CCDB0 0x1CCDF0
#include "common.h"

extern char *D_003E0664;

typedef struct {
    /* 0x0 */ s32 isFloat;
    /* 0x4 */ union { s32 i; f32 f; } v;
} Tagged;

s32 func_001CCDB0(Tagged *arg0) {
    s32 val;
    char *work;

    val = (arg0->isFloat == 1) ? (s32)arg0->v.f : arg0->v.i;
    work = D_003E0664;
    *(s32 *)(work + 0x690C) = val;
    *(s32 *)(work + 0x6910) = 0;
    *(s32 *)(work + 0x6914) = 0;
    return 1;
}
