// range: 0x46B660 0x46B6A0
#include "common.h"

void func_22AB50(s32);
void func_370C00(s32, s32, s32);
extern s32 D_003E016C;

typedef struct {
    u8 pad0[0x20];
    s32 unk20;
} ShopState;

s32 func_0046B660(ShopState *state) {
    func_22AB50(0);
    func_370C00(state->unk20, D_003E016C, 1);
    return 1;
}
