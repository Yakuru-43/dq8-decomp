// range: 0x157540 0x1575A0
#include "common.h"

typedef struct {
    /* 0x00 */ s128 pos;
    /* 0x10 */ s128 color;
    /* 0x20 */ f32 range;
} Light;

typedef struct {
    /* 0x00 */ u8 unk0[0xE0];
    /* 0xE0 */ Light lights[4];
} LightSet;

static inline Light *GetLight(LightSet *set, s32 index) {
    if (index >= 0 && index < 4) {
        return &set->lights[index];
    }
    return NULL;
}

/* Sets one of the four lights. */
void func_00157540(LightSet *set, s32 index, s128 *pos, s128 *color, f32 range) {
    Light *light = GetLight(set, index);

    if (light == NULL) {
        return;
    }
    light->pos = *pos;
    light->color = *color;
    light->range = range;
}
