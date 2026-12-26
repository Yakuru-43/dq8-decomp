// range: 0x13DDB0 0x13DDF0
#include "common.h"

#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

typedef struct Box {
    f32 max[4];
    f32 min[4];
} Box;

/* Grows a bounding box to contain another one. */
void func_0013DDB0(Box *box, Box *other) {
    s32 i;

    for (i = 0; i < 4; i++) {
        f32 hi = MAX(box->max[i], box->min[i]);
        f32 lo = MIN(box->max[i], box->min[i]);

        hi = MAX(hi, other->max[i]);
        lo = MIN(lo, other->max[i]);
        box->max[i] = MAX(hi, other->min[i]);
        box->min[i] = MIN(lo, other->min[i]);
    }
}
