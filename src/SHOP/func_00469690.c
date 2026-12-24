// range: 0x469690 0x4696C0
#include "common.h"

typedef union {
    u128 q;
    struct { f32 x, y, z, w; } v;
} Vec;

typedef struct {
    /* 0x00 */ u8 unk0[0x50];
    /* 0x50 */ Vec pos;
    /* 0x60 */ Vec rot;
    /* 0x70 */ u8 unk70[0x70];
    /* 0xE0 */ Vec basePos;
    /* 0xF0 */ Vec baseRot;
} ShopModel;

extern const f32 D_00470ECC __attribute__((section(".data")));

void func_00469690(ShopModel *model, f32 x, f32 y, f32 z) {
    Vec vec;

    vec.v.x = x;
    vec.v.y = y;
    vec.v.z = z;
    vec.v.w = D_00470ECC;
    model->baseRot.q = vec.q;
    model->rot.q = vec.q;
}
