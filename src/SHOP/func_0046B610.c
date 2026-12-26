// range: 0x0046B610 0x0046B660
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20;
} State46B610;

extern s32 D_003E0158;

extern void func_2D38E0(s32, s32, s32, s32);
extern void func_0046BAD0(s32);
extern void func_370C00(s32, s32, s32);

s32 func_0046B610(State46B610 *state, s32 panel) {
    func_2D38E0(panel, 0x1F6D, 0, -1);
    func_0046BAD0(0);
    func_370C00(state->unk20, D_003E0158, 0);
    return 1;
}
