// range: 0x46AB10 0x46AB50
#include "common.h"

typedef struct {
    s32 tag; /* 1 = float */
    union {
        s32 i;
        f32 f;
    } value;
} TagArg;

typedef struct {
    u8 pad0[0x690C];
    s32 unk690C;
    s32 unk6910;
    s32 unk6914;
} BattleWork;

typedef struct {
    s32 unk0;
    BattleWork *work;
} BattleGlobal;

extern BattleGlobal *D_003E1BB0;

/* Script command: store the integer argument and reset the two fields after it. */
s32 func_0046AB10(TagArg *arg) {
    BattleWork *work;
    s32 value;

    if (arg->tag == 1) {
        value = (s32)arg->value.f;
    } else {
        value = arg->value.i;
    }
    work = D_003E1BB0->work;
    work->unk690C = value;
    work->unk6910 = 0;
    work->unk6914 = 0;
    return 1;
}
