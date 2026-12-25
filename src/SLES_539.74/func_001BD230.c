// range: 0x1BD230 0x1BD290
#include "common.h"

typedef struct {
    /* 0x0 */ s32 kind;
    /* 0x4 */ union { s32 i; f32 f; } v;
} Val;

extern char *D_003E0664;

u32 func_0033A130(void *, s32);

s32 func_001BD230(Val *arg0) {
    s32 id;
    u32 obj;

    if (arg0->kind == 1) {
        id = (s32)arg0->v.f;
    } else {
        id = arg0->v.i;
    }
    obj = func_0033A130(D_003E0664 + 0x6B34, id);
    if (obj == 0) {
        return 0;
    }
    *(s32 *)(obj + 0x184) = -1;
    return 1;
}
