// range: 0x15E7B0 0x15E860
#include "common.h"

extern "C" {

struct Vec4 {
    f32 x, y, z, w;
};

struct Unit {
    u8 pad0[0x200];
    f32 mtx200[4][4];               /* 0x200 */
};

struct World {
    u8 pad0[0xF20];
    Unit *current;                  /* 0xF20 */

    Unit *GetCurrent() { return current; }
};

extern World *D_003E0298;
extern f32 D_003A1150[4];           /* { 0, 0, 0, 1 } */
void func_0013C610(void *, void *, void *);         /* extern */

inline Unit *GetCurrent(void) {
    if (D_003E0298 == 0) {
        return 0;
    }
    return D_003E0298->GetCurrent();
}

inline void DivideByW(Vec4 *v) {
    v->x *= 1.0f / v->w;
    f32 y = v->y * (1.0f / v->w);
    v->z *= 1.0f / v->w;
    v->y = y;
}

/* Runs the point (0, 0, -distance) through the current unit's matrix and
 * returns its z after the divide by w, as an integer. */
s32 func_0015E7B0(f32 distance) {
    Vec4 point = *(Vec4 *)D_003A1150;
    Vec4 screen;

    point.z = -distance;
    func_0013C610(&screen, GetCurrent()->mtx200, &point);
    DivideByW(&screen);
    return (s32)screen.z;
}

}
