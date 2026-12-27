// range: 0x289220 0x289280
#include "common.h"

typedef struct {
    u8 unk0[0x10];
    f32 matrixA[16];
    f32 matrixB[16];
    f32 matrixC[16];
    f32 matrixD[16];
    u8 unk110[0xC];
    f32 scale;
    u128 position;
    u128 rotation;
    s32 unk140;
} Object;

extern const f32 D_003DF3B4 __attribute__((section(".sdata")));
void func_0013D2B0(void *);

void func_00289220(Object *obj) {
    obj->unk140 = 0;
    obj->position = 0;
    obj->rotation = 0;
    obj->scale = D_003DF3B4;
    func_0013D2B0(obj->matrixC);
    func_0013D2B0(obj->matrixA);
    func_0013D2B0(obj->matrixD);
    func_0013D2B0(obj->matrixB);
}
