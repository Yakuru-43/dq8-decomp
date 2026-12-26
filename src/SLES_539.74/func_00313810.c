// range: 0x313810 0x313870
#include "common.h"

typedef union {
    u128 q;
    f32 f[4];
} Vec;

void *func_001903E0(void *);
void func_00190BC0(void *, Vec *);

void func_00313810(void *mgr, Vec *out) {
    void *obj;

    if (mgr != NULL) {
        obj = func_001903E0(mgr);
        if (obj != NULL) {
            func_00190BC0(obj, out);
        } else {
            out->q = 0;
        }
    } else {
        out->q = 0;
    }
    out->f[3] = 1.0f;
}
