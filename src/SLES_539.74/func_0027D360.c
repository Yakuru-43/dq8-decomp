// range: 0x27D360 0x27D3F0
#include "common.h"

f32 func_0027D540(void *point, void *start, void *end);
void func_0027E350(void *out, void *to, void *from, f32 t);

/* closest point to `point` on the segment from `start` to `end` */
void func_0027D360(void *out, void *start, void *end, void *point) {
    f32 ratio;
    f32 t;

    ratio = func_0027D540(point, start, end);
    t = ratio <= 0.0f ? 0.0f : (ratio >= 1.0f ? 1.0f : ratio);
    func_0027E350(out, end, start, t);
}
