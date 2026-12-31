// range: 0x183070 0x183100
#include "common.h"

typedef union {
    u128 q;
    struct {
        f32 x, y, z, w;
    } v;
} Vec4;

typedef union {
    u128 q[4];
    f32 m[4][4];
} Mtx;

typedef struct {
    Vec4 pos;
    Vec4 rot;
} Placement;

typedef struct {
    u8 pad0[0x180];
    Placement place;
} Object;

extern void func_0013CD20(Mtx *mtx, f32 angle);
extern void func_0013C680(Vec4 *out, Mtx *mtx, Vec4 *in);
extern void func_0013B7D0(Vec4 *out, Vec4 *a, Vec4 *b);
extern void func_0013B720(Vec4 *out, Vec4 *in);
extern f32 func_0013B6F0(Vec4 *a, Vec4 *b);

/* Dot product of the object's facing and the flat direction to `target`. */
f32 func_00183070(Object *obj, Vec4 *target) {
    Placement place;
    Vec4 dir;
    Vec4 facing;
    Mtx mtx;

    place.pos = obj->place.pos;
    place.rot = obj->place.rot;
    facing.q = 0;
    facing.v.z = 1.0f;
    facing.v.w = 1.0f;
    func_0013CD20(&mtx, place.rot.v.y);
    func_0013C680(&facing, &mtx, &facing);
    func_0013B7D0(&dir, target, &place.pos);
    dir.v.y = 0.0f;
    dir.v.w = 1.0f;
    func_0013B720(&dir, &dir);
    return func_0013B6F0(&dir, &facing);
}
