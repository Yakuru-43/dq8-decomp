// range: 0x230480 0x230540
#include "common.h"

extern "C" {

struct Trail {
    /* 0x00 */ u128 pos;
    /* 0x10 */ u128 *points;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 active;
    /* 0x1C */ s32 count;
    /* 0x20 */ u128 unk20;
    /* 0x30 */ u128 unk30;
    /* 0x40 */ f32 length;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;

    s32 GetCount() const { return count; }
};

extern void *func_0014EA80(u32 size, s32 heap); /* operator new[] */
extern void *func_00100630(void *block, void *(*ctor)(void *), void *dtor, u32 size, u32 count);
extern void *func_00131188(void *dst, s32 value, u32 size); /* memset */
extern void *func_00230540(void *trail);

extern Trail *D_003E0B00;
extern s32 D_003E0B04;
extern s32 D_003E0B08;

/* allocates the ten trails and their point buffers */
void func_00230480(s32 arg0, s32 heap) {
    s32 i;
    Trail *trail;

    D_003E0B00 = (Trail *)func_00100630(func_0014EA80(0x330, heap), func_00230540, NULL, sizeof(Trail), 10);
    D_003E0B04 = 0;
    D_003E0B08 = 0;
    for (i = 0; i < 10; i++) {
        trail = &D_003E0B00[i];
        trail->count = 20;
        trail->points = (u128 *)func_0014EA80(trail->GetCount() * sizeof(u128), heap);
        func_00131188(trail->points, 0, trail->GetCount() * sizeof(u128));
    }
}

}
