// range: 0x1FDAA0 0x1FDB30
#include "common.h"

typedef struct Request {
    /* 0x00 */ s8 kind;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ s8 unk2;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s16 unkE;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ u8 pad18[4];
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ u8 pad2A[2];
    /* 0x2C */ s16 unk2C;
    /* 0x2E */ s16 mode;
    /* 0x30 */ s8 unk30;
    /* 0x31 */ s8 unk31;
    /* 0x32 */ s8 unk32;
    /* 0x33 */ s8 unk33;
    /* 0x34 */ u8 color[4];
} Request;

extern s32 D_003E07E4;

/* Set a request to its defaults. */
void func_001FDAA0(Request *request) {
    f32 scale = 0.0f;

    request->kind = -1;
    request->unk1 = 0;
    request->unk2C = 0;
    request->unk3 = 0;
    request->unk4 = request->unk8 = 0;
    request->unkC = request->unkE = request->unk10 = request->unk12 = 0;
    request->unk14 = request->unk16 = 0;
    request->unk20 = request->unk24 = 0;
    request->unk1C = request->unk1E = scale;
    request->unk28 = 0;
    request->unk2 = -1;
    request->unk30 = 1;
    request->unk31 = 0;
    request->unk32 = 1;
    request->unk33 = 0;
    request->mode = D_003E07E4;
    request->color[0] = request->color[1] = request->color[2] = request->color[3] = 0x80;
}
