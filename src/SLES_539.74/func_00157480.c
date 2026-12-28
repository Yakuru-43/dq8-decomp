// range: 0x157480 0x157500
#include "common.h"

typedef union {
    s128 q;
    struct {
        f32 x, y, z, w;
    } v;
} Vec;

typedef struct {
    /* 0x000 */ Vec position;
    /* 0x010 */ Vec target;
    /* 0x020 */ Vec up;
    /* 0x030 */ u8 light[0xD0];
    /* 0x100 */ s32 unk100;
    /* 0x104 */ s32 unk104;
    /* 0x108 */ s32 unk108;
    /* 0x10C */ u8 pad10C[4];
    /* 0x110 */ u8 fog[0x68];
    /* 0x178 */ f32 unk178;
    /* 0x17C */ u8 pad17C[4];
    /* 0x180 */ f32 red;
    /* 0x184 */ f32 green;
    /* 0x188 */ f32 blue;
    /* 0x18C */ f32 alpha;
} Scene;

extern const f32 D_003DF3A4 __attribute__((section(".sdata")));
extern const f32 D_003DF3A8 __attribute__((section(".sdata")));
extern void func_0015BF80(void *);

void func_00157480(Scene *scene) {
    scene->position.q = 0;
    scene->target.q = 0;
    scene->target.v.y = D_003DF3A4;
    scene->up.q = 0;
    scene->up.v.y = 1.0f;
    func_0015BF80(scene->light);
    scene->unk178 = 0.25f;
    scene->unk100 = 0;
    scene->unk104 = 1;
    scene->unk108 = 0;
    func_0015BF80(scene->fog);
    scene->red = scene->green = scene->blue = D_003DF3A8;
    scene->alpha = 0.0f;
}
