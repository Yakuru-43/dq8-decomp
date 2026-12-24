// range: 0x154F00 0x154F40
#include "common.h"

typedef struct {
    /* 00 */ s32 hasScale;
    /* 04 */ s32 hasPos;
    /* 08 */ u8 pad8[8];
    /* 10 */ f32 scale;
    /* 14 */ u8 pad14[0xC];
    /* 20 */ f32 pos[4];
} Src;

typedef struct {
    /* 00 */ u8 pad0[6];
    /* 06 */ u8 dirty;
    /* 07 */ u8 pad7[0x19];
    /* 20 */ f32 pos[3];
    /* 2C */ f32 scale;
} Dst;

void func_00154F00(Src *src, Dst *dst) {
    dst->dirty = 1;
    if (src->hasScale != 0) {
        dst->scale = src->scale;
    }
    if (src->hasPos != 0) {
        dst->pos[0] = src->pos[0];
        dst->pos[1] = src->pos[1];
        dst->pos[2] = src->pos[2];
    }
}
