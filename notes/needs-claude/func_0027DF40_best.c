// range: 0x27DF40 0x27DF60
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

f32 func_0027DF40(Vec4 *v) {
    return v->x * v->x + v->z * v->z;
}
