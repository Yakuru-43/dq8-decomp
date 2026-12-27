// range: 0x0046D650 0x0046D6B0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20;
} State46D650;

extern s32 D_003E0158;
extern s32 func_18A990(s32, s32);
extern s32 func_201C90(void);
extern void func_370C00(s32, s32, s32);
extern s32 func_0045F350(s32);

s32 func_0046D650(State46D650 *state) {
    if (func_18A990(func_0045F350(func_201C90()), 1) == 0) {
        return 1;
    }
    func_370C00(state->unk20, D_003E0158, 0);
    return 1;
}
