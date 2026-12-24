// range: 0x27D310 0x27D360
#include "common.h"

typedef struct {
    f32 v[4];
} Vec4;

extern f32 D_003A77B0[4]; /* { 0.0f, 0.0f, 0.0f, 1.0f } */

void func_0027D120(void *, void *, void *, void *, void *, Vec4 *);

void func_0027D310(void *a0, void *a1, void *a2, void *a3, void *normal) {
    Vec4 origin;

    origin = *(Vec4 *)D_003A77B0;
    func_0027D120(a0, a1, a2, a3, normal, &origin);
}
