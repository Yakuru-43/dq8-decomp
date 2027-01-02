// range: 0x00460450 0x004604F0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20;
} Menu;

extern s16 D_003E1520;
extern s16 D_003E1528 __attribute__((section(".sdata")));
extern M2C_UNK D_00478FA8 __attribute__((section(".data")));

extern void func_37EA60(s32);
extern void func_2D38E0(s32, s32, s32, s32);
extern void func_37CEA0(s32);
extern void func_37A6D0(s16 *, s32);
extern void func_37A550(s32);
extern void func_37C110(s32, s32, s32);
extern s32 func_37AD10(void);
extern void func_37E170(s32, s32);
extern void func_370C00(s32, M2C_UNK *, s32);

s32 func_00460450(Menu *menu, s32 window) {
    func_37EA60(-1);
    func_2D38E0(window, 0x4A6, 0, -1);
    func_37CEA0(0);
    func_37A6D0(&D_003E1520, 1);
    func_37A550(0);
    func_37C110(0, 1, 0);
    func_37E170(func_37AD10(), D_003E1528);
    func_370C00(menu->unk20, &D_00478FA8, 0);
    return 1;
}
