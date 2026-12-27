// range: 0x00460BA0 0x00460C00
#include "common.h"

typedef struct CasinoSprite {
    u8 unk0[0x20];
    u8 unk20[0x10];
    f32 x;
    f32 y;
    f32 scaleX;
    f32 scaleY;
    f32 color[4];
    s32 visible;
} CasinoSprite;

extern void *func_131188(void *dst, s32 value, u32 size);

CasinoSprite *func_00460BA0(CasinoSprite *self) {
    func_131188(self, 0, 0x20);
    self->x = 0.0f;
    self->y = 0.0f;
    self->scaleX = 1.0f;
    self->scaleY = 1.0f;
    self->color[0] = 128.0f;
    self->color[1] = 128.0f;
    self->color[2] = 128.0f;
    self->color[3] = 128.0f;
    self->visible = 1;
    return self;
}
