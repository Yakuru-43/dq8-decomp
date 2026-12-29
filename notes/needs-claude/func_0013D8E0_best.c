// range: 0x13D8E0 0x13D970
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern s32 func_0013D970(Vec *from, Vec *to, Vec *hits, f32 radius);

/* Intersect a segment with a sphere (radius in w); returns the number of hit points. */
s32 func_0013D8E0(Vec *sphere, Vec *from, Vec *to, Vec *hits) {
    Vec localFrom;
    Vec localTo;
    s32 count;
    s32 i;

    localFrom.x = from->x - sphere->x;
    localFrom.y = from->y - sphere->y;
    localFrom.z = from->z - sphere->z;
    localFrom.w = from->w - sphere->w;
    localTo.x = to->x - sphere->x;
    localTo.y = to->y - sphere->y;
    localTo.z = to->z - sphere->z;
    localTo.w = to->w - sphere->w;
    count = func_0013D970(&localFrom, &localTo, hits, sphere->w);
    for (i = 0; i < count; i++) {
        hits[i].x += sphere->x;
        hits[i].y += sphere->y;
        hits[i].z += sphere->z;
        hits[i].w += sphere->w;
    }
    return count;
}
