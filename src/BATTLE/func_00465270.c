// range: 0x00465270 0x004652C0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ s32 color0[4];
    /* 0x30 */ s32 color1[4];
    /* 0x40 */ u8 pad40[0x20];
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
} Unk465270;

void func_00465270(Unk465270 *obj, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    obj->unk60 = arg1;
    obj->unk64 = arg2;
    obj->unk68 = arg3;
    obj->unk6C = arg4;
    obj->unk70 = arg5 - 1;
    obj->unk74 = arg6 - 1;
    obj->color0[0] = obj->color0[1] = obj->color0[2] = obj->color0[3] = 0x80;
    obj->color1[0] = obj->color1[1] = obj->color1[2] = obj->color1[3] = 0x80;
}
