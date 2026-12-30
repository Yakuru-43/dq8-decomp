// range: 0x467C80 0x467D10
#include "common.h"

typedef union {
    u128 q;
    struct {
        f32 x, y, z, w;
    } f;
} Vec4;

typedef struct {
    /* 0x0000 */ u8 pad0[0x44B4];
    /* 0x44B4 */ s32 actorId;
} BattleWork;

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ BattleWork *work;
} BattleGlobal;

typedef struct {
    /* 0x00 */ u8 pad0[0x50];
    /* 0x50 */ u128 unk50;
    /* 0x60 */ u128 unk60;
    /* 0x70 */ u8 pad70[0x70];
    /* 0xE0 */ u128 unkE0;
    /* 0xF0 */ u128 unkF0;
} BattleActor;

extern BattleGlobal *D_003E1BB0;
extern f32 D_3DF928;
extern f32 D_00482C6C __attribute__((section(".data")));
extern f32 D_00482C7C __attribute__((section(".data")));
extern char D_00484078[]; /* "TEST\n" */

extern BattleActor *func_16AF30(BattleWork *, s32);
extern void func_00467570(char *, ...);

/* Script command: put the current actor at the test position and rotation. */
s32 func_00467C80(void) {
    Vec4 a;
    Vec4 b;
    BattleActor *actor;

    actor = func_16AF30(D_003E1BB0->work, D_003E1BB0->work->actorId);
    a.f.w = D_00482C7C;
    a.f.x = 0.0f;
    a.f.y = 10.0f;
    a.f.z = D_3DF928;
    actor->unkF0 = a.q;
    actor->unk60 = a.q;
    b.f.w = D_00482C6C;
    b.f.x = 0.0f;
    b.f.y = 10.0f;
    b.f.z = 0.0f;
    actor->unkE0 = b.q;
    actor->unk50 = b.q;
    func_00467570(D_00484078);
    return 1;
}
