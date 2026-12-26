// range: 0x4672C0 0x467300
#include "common.h"

typedef struct {
    u8 pad0[0x20];
    f32 color[4];
} Unk4672C0;

f32 *func_00467300(f32 *vec, f32 x, f32 y, f32 z, f32 w);

/* Constructor: neutral colour. */
Unk4672C0 *func_004672C0(Unk4672C0 *obj) {
    func_00467300(obj->color, 128.0f, 128.0f, 128.0f, 128.0f);
    return obj;
}
