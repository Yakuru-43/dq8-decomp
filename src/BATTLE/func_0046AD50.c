// range: 0x0046AD50 0x0046ADB0
#include "common.h"

typedef struct {
    s32 tag;
    union {
        s32 i;
        f32 f;
    } val;
} TaggedValue;

typedef struct {
    /* 0x0000 */ u8 pad0[0x44B4];
    /* 0x44B4 */ s32 unk44B4;
} Battle46AD50;

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ Battle46AD50 *unk4;
} Work46AD50;

typedef struct {
    /* 0x00 */ u8 pad0[0x70];
    /* 0x70 */ f32 unk70;
} Actor46AD50;

extern Work46AD50 *D_003E1BB0;
extern void func_13BCA0(f32);
extern Actor46AD50 *func_16AF30(Battle46AD50 *, s32);

static inline f32 TaggedValue_GetFloat(TaggedValue *t) {
    if (t->tag == 0) {
        return (f32)t->val.i;
    }
    return t->val.f;
}

s32 func_0046AD50(TaggedValue *args, s32 count) {
    f32 value;

    if (count != 1) {
        return 0;
    }
    value = TaggedValue_GetFloat(args);
    func_13BCA0(value);
    func_16AF30(D_003E1BB0->unk4, D_003E1BB0->unk4->unk44B4)->unk70 = value;
    return 1;
}
