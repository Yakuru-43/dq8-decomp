// range: 0x004685D0 0x00468620
#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
} MenuEntry;

typedef struct {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 unk20;
} Unk4685D0;

extern s8 D_003E1AE4;
extern MenuEntry *D_003E1AE8;
extern char D_004792F0[];

extern MenuEntry *func_00469190(void);
extern void func_370C00(s32, void *, s32);

s32 func_004685D0(Unk4685D0 *obj) {
    D_003E1AE4 = 1;
    D_003E1AE8 = func_00469190();
    func_370C00(obj->unk20, D_004792F0, 1);
    return 1;
}
