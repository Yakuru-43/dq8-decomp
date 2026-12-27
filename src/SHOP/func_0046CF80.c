// range: 0x0046CF80 0x0046CFD0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20;
} State46CF80;

extern s32 D_003E015C;

extern void func_22AB50(s32);
extern void func_0046D0D0(s32);
extern void func_370C00(s32, s32, s32);

s32 func_0046CF80(State46CF80 *state) {
    func_22AB50(0);
    func_0046D0D0(0);
    func_370C00(state->unk20, D_003E015C, 1);
    return 1;
}
