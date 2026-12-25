// range: 0x00467640 0x00467690
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20;
} Unk467640;

extern char D_004738E0[];

extern s32 func_379510(Unk467640 *, s32, s32);
extern void func_370C00(s32, void *, s32);

s32 func_00467640(Unk467640 *obj, s32 arg1) {
    if (func_379510(obj, arg1, 1) != 1000) {
        return 0;
    }
    func_370C00(obj->unk20, D_004738E0, 1);
    return 1;
}
