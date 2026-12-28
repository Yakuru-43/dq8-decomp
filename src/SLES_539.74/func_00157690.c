// range: 0x157690 0x157710
#include "common.h"

typedef struct {
    /* 0x00 */ f32 nearZ;
    /* 0x04 */ f32 farZ;
    /* 0x08 */ u8 pad8[8];
    /* 0x10 */ f32 slope;
    /* 0x14 */ f32 nearDensity;
    /* 0x18 */ f32 farDensity;
    /* 0x1C */ f32 offset;
} Fog;

typedef struct {
    /* 0x0 */ f32 offset;
    /* 0x4 */ f32 nearFog;
    /* 0x8 */ f32 farFog;
    /* 0xC */ f32 slope;
} FogParams;

/* Fog coefficient as a line through (nearZ, nearFog) and (farZ, farFog). */
void func_00157690(Fog *fog, FogParams *out) {
    f32 nearZ = fog->nearZ;
    f32 farZ = fog->farZ;
    f32 farFog = 255.0f * (1.0f - fog->farDensity);
    f32 nearFog = 255.0f * (1.0f - fog->nearDensity);

    out->nearFog = nearFog;
    out->farFog = farFog;
    fog->slope = (nearFog - farFog) / (nearZ - farZ);
    fog->offset = (farZ * nearFog - nearZ * farFog) / (farZ - nearZ);
    out->slope = fog->slope;
    out->offset = fog->offset;
}
