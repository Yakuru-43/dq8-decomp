// range: 0x13B760 0x13B790
#include "common.h"

/* pos += dir * scale */
void func_0013B760(f32 *pos, f32 *dir, f32 scale) {
    pos[0] += dir[0] * scale;
    pos[1] += dir[1] * scale;
    pos[2] += dir[2] * scale;
    pos[3] += dir[3] * scale;
}
