// range: 0x4718A0 0x471920
#include "common.h"

extern void *D_003E1818;
extern f32 D_003E1830;
extern f32 D_003DF8E0;

extern void func_00470310(void);
extern f32 func_13BCA0(f32);
extern void func_14A9B0(void *, f32 *);

static inline void SetRotation(void *obj, f32 x, f32 y, f32 z) {
    f32 rot[4];
    u8 *p = (u8 *)rot;
    u32 n = sizeof(rot);

    if (p != NULL) {
        do {
            *p++ = 0;
            n--;
        } while (n != 0);
    }
    rot[0] = x;
    rot[1] = y;
    rot[2] = z;
    func_14A9B0(obj, rot);
}

/* Per-frame update: turn the model a little further round its Y axis. */
s32 func_004718A0(void) {
    func_00470310();
    D_003E1830 += D_003DF8E0;
    D_003E1830 = func_13BCA0(D_003E1830);
    SetRotation(D_003E1818, 0.0f, D_003E1830, 0.0f);
    return 1;
}
