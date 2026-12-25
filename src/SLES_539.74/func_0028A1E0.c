// range: 0x28A1E0 0x28A230
#include "common.h"

typedef struct {
    /* 0x000 */ u8 pad0[0x10];
    /* 0x010 */ u8 matrixA[0x40];
    /* 0x050 */ u8 matrixB[0x40];
    /* 0x090 */ u8 matrixC[0x40];
    /* 0x0D0 */ u8 matrixD[0x40];
    /* 0x110 */ u8 pad110[0xC];
    /* 0x11C */ f32 scale;
    /* 0x120 */ u128 offset;
    /* 0x130 */ u128 rotation;
} MatrixSet;

extern const f32 D_003DF3B4 __attribute__((section(".sdata")));
void func_0013D2B0(void *);

void func_0028A1E0(MatrixSet *set) {
    set->offset = 0;
    set->rotation = 0;
    set->scale = D_003DF3B4;
    func_0013D2B0(set->matrixC);
    func_0013D2B0(set->matrixA);
    func_0013D2B0(set->matrixD);
    func_0013D2B0(set->matrixB);
}
