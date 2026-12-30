// range: 0x2B9130 0x2B91C0
#include "common.h"

extern s8 D_003E0FBC;
extern s32 D_003E0FDC;
extern void *D_003E0FCC;
void *func_0015F490(void);
void func_001419A0(void *, s32, f32);
void func_002F60F0(void *);
void func_002E4160(void *, s32);

static inline s32 IsReady(void) {
    if (D_003E0FBC == 0) {
        return 0;
    }
    if (D_003E0FDC >= 2) {
        return 1;
    }
    return 0;
}

/* Draw the window once it is open and ready. */
void func_002B9130(void) {
    if (D_003E0FBC == 0) {
        return;
    }
    if (IsReady() == 0) {
        return;
    }
    if (D_003E0FCC == NULL) {
        return;
    }
    func_001419A0(func_0015F490(), 0xD0, 1.0f);
    func_002F60F0(D_003E0FCC);
    func_002E4160(D_003E0FCC, 0);
}
