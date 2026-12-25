// range: 0x0046C540 0x0046C590
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20;
} State46C540;

extern s32 D_003E0160;

extern void func_0046CD80(s32);
extern void func_0046BA90(s32);
extern void func_370C00(s32, s32, s32);

s32 func_0046C540(State46C540 *state) {
    func_0046CD80(0);
    func_0046BA90(0);
    func_370C00(state->unk20, D_003E0160, 0);
    return 1;
}
