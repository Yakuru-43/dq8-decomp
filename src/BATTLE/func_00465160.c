// range: 0x465160 0x465210
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4 __attribute__((aligned(16)));

typedef struct {
    /* 0x00 */ void *from;
    /* 0x04 */ void *to;
    /* 0x08 */ Vec4 *fromPoints;
    /* 0x0C */ Vec4 *toPoints;
    /* 0x10 */ u8 unk10[0x68];
    /* 0x78 */ s32 capacity;
    /* 0x7C */ s32 count;
    /* 0x80 */ s32 next;
    /* 0x84 */ s32 newest;
} Trail;

extern void func_00460BA0(Vec4 *dst, Vec4 *src);

/* Record a pair of points in the trail's ring buffers, which fill backwards. */
void func_00465160(Trail *trail, Vec4 *from, Vec4 *to) {
    func_00460BA0(&trail->fromPoints[trail->next], from);
    func_00460BA0(&trail->toPoints[trail->next], to);
    trail->newest = trail->next;
    if (trail->count < trail->capacity) {
        trail->count++;
    }
    trail->next--;
    if (trail->next < 0) {
        trail->next = trail->capacity - 1;
    }
}
