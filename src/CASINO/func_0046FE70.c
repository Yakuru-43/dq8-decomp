// range: 0x46FE70 0x46FF20
#include "common.h"

typedef struct {
    /* 0x00 */ s32 textures;
    /* 0x04 */ s32 textureCount;
    /* 0x08 */ s32 pad8[2];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} CasinoWork;

extern CasinoWork *D_003E167C;
extern s32 D_003E184C;
extern s32 D_003E1850;
extern s32 D_003E1854;
extern s32 D_003E1858;

extern void func_1735C0(s32, s32, s32);
extern char *func_15F450(void);
extern void func_159630(char *, s32);
extern void func_16A430(s32, s32);
extern void func_16BB90(s32, s32);

s32 func_0046FE70(void) {
    s32 handle;
    char *manager;
    s32 i;

    if (D_003E167C == NULL) {
        return 0;
    }
    handle = D_003E167C->unk14;
    func_1735C0(D_003E1858, 3, 0);
    manager = func_15F450();
    for (i = 0; i < D_003E167C->textureCount; i++) {
        func_159630(manager, D_003E167C->textures + i);
    }
    func_16A430(handle, 0xA0);
    D_003E184C = 0;
    D_003E1850 = 0;
    D_003E1854 = 0;
    func_16BB90(handle, D_003E167C->unk10);
    return 1;
}
