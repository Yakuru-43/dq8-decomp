// range: 0x46CF40 0x46CF80
#include "common.h"

void func_0046D0D0(s32);
void func_370C00(s32, s32, s32);
extern s32 D_003E0158;

typedef struct {
    u8 pad0[0x20];
    s32 unk20;
} ShopState;

s32 func_0046CF40(ShopState *state) {
    func_0046D0D0(0);
    func_370C00(state->unk20, D_003E0158, 0);
    return 1;
}
