// range: 0x4710F0 0x471170
#include "common.h"

typedef union {
    s128 q;
    f32 f[4];
} BattleVec;

extern f32 D_003DF4B4;

extern char *func_16D5B0(void *, s32);
extern void func_0045EFF0(char *, BattleVec *);
extern f32 func_13BCA0(f32);

/* Read an actor's rotation; mode 1 turns it round by a fixed angle. */
void func_004710F0(void *list, s32 id, BattleVec *out, s32 mode) {
    char *actor = func_16D5B0(list, id);

    if (actor == NULL) {
        return;
    }
    out->q = 0;
    func_0045EFF0(actor, out);
    switch (mode) {
    case 1:
        out->f[1] = func_13BCA0(D_003DF4B4 + out->f[1]);
        break;
    case 0:
        break;
    default:
        break;
    }
}
