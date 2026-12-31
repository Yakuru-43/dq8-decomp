// range: 0x363370 0x3633F0
#include "common.h"

typedef union Vec {
    f32 f[4];
    s128 q;
} Vec;

typedef struct Trail {
    Vec current;  /* 0x00 */
    Vec previous; /* 0x10 */
} Trail;

f32 func_0013D340(Vec *a, Vec *b);
double func_0013A900(f32 value);           /* fptodp */
s32 func_00100260(double a, double b);     /* a > b */

/* Moves the trail to the new point once it is far enough from the current one. */
void func_00363370(Trail *trail, Vec *point) {
    point->f[3] = 1.0f;
    if (func_00100260(func_0013A900(func_0013D340(point, &trail->current)), 40.0)) {
        trail->previous.q = trail->current.q;
        trail->current.q = point->q;
    }
}
