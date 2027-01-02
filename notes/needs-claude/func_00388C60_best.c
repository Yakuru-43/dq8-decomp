// range: 0x388C60 0x388D10
#include "common.h"

extern f32 D_003DF738;
extern f32 D_003E0114;
extern u8 D_003E15E4;

extern void func_00388C10(f32 value);

static inline void ApplyFade(f32 old) {
    if (old == D_003E0114) {
        return;
    }
    func_00388C10(D_003E0114);
}

/* Steps the fade towards 1 when shown or 0 when hidden, and applies it if it changed. */
void func_00388C60(void) {
    f32 old = D_003E0114;

    if (D_003E15E4 != 0) {
        if (old < 1.0f) {
            D_003E0114 += D_003DF738;
            if (!(D_003E0114 < 1.0f)) {
                D_003E0114 = 1.0f;
            }
        }
    } else if (old > 0.0f) {
        D_003E0114 = old - D_003DF738;
        if (D_003E0114 <= 0.0f) {
            D_003E0114 = 0.0f;
        }
    }
    ApplyFade(old);
}
