// range: 0x1C0DD0 0x1C0E90
#include "common.h"

typedef struct {
    /* 0x0 */ s32 kind;
    /* 0x4 */ union { s32 i; f32 f; char *ptr; } v;
} Val;

typedef struct {
    f32 x, y, z;
} Vec3;

s32 func_001ABB60(void *, s32, s32, Vec3 *);
extern M2C_UNK D_00411ED0 __attribute__((section(".data")));

s32 func_001C0DD0(Val *args) {
    Vec3 pos;
    f32 y;
    f32 z;
    s32 id;
    s32 result;
    Val *out;

    if (args[0].kind == 1) {
        id = (s32)args[0].v.f;
    } else {
        id = args[0].v.i;
    }
    result = func_001ABB60(&D_00411ED0, id, args[1].v.i, &pos);
    if (result != 0) {
        out = &args[2];
        if (out->kind == 3) {
            *(f32 *)(out->v.ptr + 4) = pos.x;
        }
        out = &args[3];
        y = pos.y;
        if (out->kind == 3) {
            *(f32 *)(out->v.ptr + 4) = y;
        }
        z = pos.z;
        if (args[4].kind == 3) {
            *(f32 *)(args[4].v.ptr + 4) = z;
        }
    }
    return result;
}
