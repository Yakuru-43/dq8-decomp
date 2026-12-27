// range: 0x0046CA20 0x0046CA80
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20;
} State46CA20;

extern s32 D_003E0158;
extern void func_2B2400(void);
extern void func_2D38E0(s32, s32, s32, s32);
extern void func_370C00(s32, s32, s32);
extern void func_0046CE50(s32);

s32 func_0046CA20(State46CA20 *state, s32 window) {
    func_2D38E0(window, 0x1F6D, 0, -1);
    func_0046CE50(0);
    func_2B2400();
    func_370C00(state->unk20, D_003E0158, 0);
    return 1;
}
