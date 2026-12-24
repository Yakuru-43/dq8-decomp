// range: 0x46A5A0 0x46A5D0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 value;
} Variable;

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ Variable *var;
} ScriptArg;

typedef struct {
    /* 0x00 */ u8 unk0[0x60];
    /* 0x60 */ s32 unk60;
} BattleWork;

extern BattleWork *D_003E1B8C __attribute__((section(".sdata")));

s32 func_0046A5A0(ScriptArg *arg) {
    s32 value = D_003E1B8C->unk60;

    if (arg->type == 3) {
        arg->var->value = value;
    }
    return 1;
}
