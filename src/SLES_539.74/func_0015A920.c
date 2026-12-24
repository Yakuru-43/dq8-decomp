// range: 0x15A920 0x15A970
#include "common.h"

typedef struct {
    u8 pad0[0x28];
    s32 unk28;
    u8 pad2C[4];
    s16 unk30;
    u8 pad32[6];
    u64 unk38;
} TexInfo;

typedef struct {
    u8 pad0[0x48];
    u64 unk48;
} Texture;

Texture *func_0015A970(s32, s32, TexInfo *, s32, s32, s32);

/* func_0015A970 with its last arguments read from the info block. */
Texture *func_0015A920(s32 arg0, s32 arg1, s32 arg2, TexInfo *info) {
    Texture *tex;

    tex = func_0015A970(arg0, arg1, info, arg2, info->unk28, info->unk30);
    if (tex != 0) {
        tex->unk48 = info->unk38;
    }
    return tex;
}
