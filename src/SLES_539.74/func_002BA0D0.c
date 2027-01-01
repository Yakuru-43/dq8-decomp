// range: 0x2BA0D0 0x2BA180
#include "common.h"

typedef struct {
    u8 unk0[0x20];
    s16 *icon;
} Work;

extern s8 D_003E0FBC;
extern s32 D_003E0FDC;
extern Work D_0044EAC0;
extern s16 *func_00200F80(void);
extern void *func_0015F490(void);
extern void func_001419A0(void *draw, s32 index, f32 alpha);
extern void func_0022B9A0(Work *work);

static inline s32 IsReady(void) {
    if (D_003E0FBC == 0) {
        return 0;
    }
    if (D_003E0FDC >= 2) {
        return 1;
    }
    return 0;
}

/* Draws the current icon once the work is ready. */
void func_002BA0D0(void) {
    s16 *icon;

    if (D_003E0FBC == 0) {
        return;
    }
    if (!IsReady()) {
        return;
    }
    icon = func_00200F80();
    if (icon == NULL) {
        return;
    }
    func_0015F490();
    D_0044EAC0.icon = icon;
    func_001419A0(func_0015F490(), *icon, 1.0f);
    func_0022B9A0(&D_0044EAC0);
}
