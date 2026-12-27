// range: 0x15DF90 0x15E000
#include "common.h"

extern "C" {

struct Camera {
    u8 pad0[0xB0];
    f32 mtx_B0[16];                 /* 0xB0 */
    u8 padF0[0x2E0];
    f32 mtx_3D0[16];                /* 0x3D0 */
    f32 mtx_410[16];                /* 0x410 */
};

struct World {
    u8 pad0[0xF20];
    Camera *current;                /* 0xF20 */

    Camera *GetCurrent() { return current; }
};

extern World *D_003E0298;
void func_0013D140(f32 *dst, f32 *a, f32 *b);
s32 func_0013B7F0(f32 *pos, f32 *mat, f32 *m0, f32 *m1);

inline Camera *GetCurrent(void) {
    if (D_003E0298 == 0) {
        return 0;
    }
    return D_003E0298->GetCurrent();
}

/* Combine the current camera's matrix with world, then transform pos with it. */
void func_0015DF90(f32 *pos, f32 *world) {
    f32 mat[16];
    Camera *camera = GetCurrent();

    func_0013D140(mat, camera->mtx_B0, world);
    func_0013B7F0(pos, mat, camera->mtx_3D0, camera->mtx_410);
}

}
