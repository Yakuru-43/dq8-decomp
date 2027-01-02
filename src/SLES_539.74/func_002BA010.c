// range: 0x2BA010 0x2BA0D0
#include "common.h"

extern s8 D_003E0FBC;
extern s8 D_003E0FD8;
extern s32 D_003E0FDC;
extern s32 func_0033E6A0(void);
extern void func_0016CAC0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

static inline s32 IsReady(void) {
    if (D_003E0FBC == 0) {
        return 0;
    }
    if (D_003E0FDC >= 2) {
        return 1;
    }
    return 0;
}

void func_002BA010(s32 arg0) {
    if (D_003E0FBC == 0) {
        return;
    }
    if (!IsReady()) {
        return;
    }
    if (func_0033E6A0() != 0) {
        func_0016CAC0(arg0, 0x60, 1, 0);
    }
    if (D_003E0FD8 != 0) {
        func_0016CAC0(arg0, 0xA0, 1, 0);
    }
}
