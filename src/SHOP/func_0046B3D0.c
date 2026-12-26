// range: 0x0046B3D0 0x0046B420
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x12];
    /* 0x12 */ s16 unk12;
} Entry46B3D0;

extern s32 D_003E0170;

extern s32 func_0046B4A0(void);
extern Entry46B3D0 *func_0046DDD0(s32);
extern s32 func_0046CED0(s32, s32);
extern void func_00469F40(s32, s32);

void func_0046B3D0(void) {
    s32 window = func_0046B4A0();

    func_00469F40(window, func_0046CED0(window, func_0046DDD0(D_003E0170)->unk12));
}
