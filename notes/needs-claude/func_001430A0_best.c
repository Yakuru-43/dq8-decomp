// range: 0x1430A0 0x1430C0
#include "common.h"

typedef struct {
    u8 pad0[0x40];
    f32 pos[4];
} Object;

/* copies x, y, z of the vector at 0x40; out[3] is kept */
void func_001430A0(Object *obj, f32 *out) {
    out[0] = obj->pos[0];
    out[1] = obj->pos[1];
    out[2] = obj->pos[2];
}
