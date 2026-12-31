// range: 0x469AB0 0x469B30
#include "common.h"

typedef struct {
    /* 0x0 */ s32 isFloat;
    /* 0x4 */ union { s32 i; f32 f; } v;
} Tagged;

typedef struct {
    u8 pad0[0x80];
    f32 vec[4]; /* 0x80 */
} BattleWork;

extern BattleWork *D_003E1B8C __attribute__((section(".sdata")));

/* Script command: set the vector at 0x80 of the battle work from three numbers. */
s32 func_00469AB0(Tagged *args, s32 count) {
    Tagged *p;
    f32 y;

    if (count != 3) {
        return 0;
    }
    D_003E1B8C->vec[0] = (args[0].isFloat == 0) ? (f32)args[0].v.i : args[0].v.f;
    p = args + 1;
    if (p->isFloat == 0) {
        y = (f32)p->v.i;
    } else {
        y = p->v.f;
    }
    D_003E1B8C->vec[1] = y;
    D_003E1B8C->vec[2] = (args[2].isFloat == 0) ? (f32)args[2].v.i : args[2].v.f;
    D_003E1B8C->vec[3] = 1.0f;
    return 1;
}
