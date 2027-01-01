// range: 0x27EAA0 0x27EB50
#include "common.h"

extern f32 func_0027DF60(void *);
extern s32 func_0027EBE0(void *, void *, void *, void *, void *, void *, void *);

/* Runs the intersection test unless the plane's normal has no length. */
s32 func_0027EAA0(void *out, void *a1, void *a2, void *a3, void *t0, void *t1, void *normal) {
    if (func_0027DF60(normal) == 0.0f) {
        return 0;
    }
    return func_0027EBE0(out, a1, a2, a3, t0, t1, normal);
}
