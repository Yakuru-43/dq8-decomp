// range: 0x27DF60 0x27DF80
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

f32 func_0027DF60(Vec4 *v) {
    return v->x * v->x + v->y * v->y + v->z * v->z;
}
