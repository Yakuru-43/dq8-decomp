// range: 0x337B20 0x337BD0
#include "common.h"

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ u8 unk18;
    /* 0x19 */ u8 pad19[0x27];
    /* 0x40 */ s32 unk40;
} Params;

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 owner;
    /* 0x08 */ s32 pad8[2];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 pad1C[5];
} Request;

void func_00364CE0(char *, Request *, s32, s32, s32, u8);
void func_00364C40(char *, Request *, s32);
extern char D_0042D390[];

s32 func_00337B20(s32 owner, Params *params) {
    Request request;

    if (owner == 0) {
        return 0;
    }
    request.owner = owner;
    request.unk0 = 0;
    request.unk10 = params->unk4;
    request.unk14 = -1;
    request.unk18 = -1;
    if (params->unk8 > 0) {
        request.unk0 = params->unkC;
        func_00364CE0(D_0042D390, &request, params->unk8, params->unkC, params->unk10, params->unk18);
    }
    if (params->unk40 > 0) {
        func_00364C40(D_0042D390, &request, params->unk40);
    }
    return 1;
}
