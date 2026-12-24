// range: 0x192230 0x192270
#include "common.h"

typedef struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

extern char *func_00130FD0(void *dst, const void *src, u32 size);
extern char D_0040FBE8[];

void func_00192230(Vec3 *arg0) {
    Vec3 value = *arg0;

    func_00130FD0(D_0040FBE8, &value, sizeof(value));
}
