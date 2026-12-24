// range: 0x255E50 0x255EA0
#include "common.h"

typedef struct MgUnit {
    u8 pad0[0x4DC];
    s32 key; /* 0x4DC */
} MgUnit;

extern MgUnit *D_003E0BFC;
extern s32 D_003E0C00;
extern s32 D_003E0C04;
extern s32 D_003E0C0C;

void *func_0015F450(void);
void func_00159630(void *arg0, s32 key);

void func_00255E50(void) {
    void *mdl;

    if (D_003E0BFC != 0) {
        mdl = func_0015F450();
        func_00159630(mdl, D_003E0BFC->key);
    }
    D_003E0BFC = 0;
    D_003E0C00 = 0;
    D_003E0C04 = 0;
    D_003E0C0C = 0;
}
