// range: 0x1A5C50 0x1A5D00
#include "common.h"

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ f32 unk8[3];
    /* 0x14 */ f32 unk14[3];
    /* 0x20 */ f32 unk20[3];
    /* 0x2C */ f32 unk2C[3];
} Track;

typedef struct {
    /* 0x000 */ char unk0[0x140];
    /* 0x140 */ f32 points[16][4];
    /* 0x240 */ s32 unk240;
    /* 0x244 */ s32 count;
    /* 0x248 */ Track tracks[16];
    /* 0x5C8 */ s32 unk5C8;
    /* 0x5CC */ s32 unk5CC;
    /* 0x5D0 */ f32 unk5D0;
    /* 0x5D4 */ char unk5D4[0xC];
    /* 0x5E0 */ f32 unk5E0;
    /* 0x5E4 */ s32 unk5E4;
    /* 0x5E8 */ s32 unk5E8;
} PointList;

/* Empty the point list and its 16 tracks. */
s32 func_001A5C50(char *arg0, PointList *list) {
    s32 i;
    s32 j;
    s32 n;
    Track *track;

    for (n = 0; n < 16; n++) {
        *(u128 *)((u8 *)list->points + n * 16) = 0;
    }
    list->unk240 = 0;
    list->count = 0;
    for (i = 0; i < 16; i++) {
        track = (Track *)((u8 *)list->tracks + i * sizeof(Track));
        track->unk0 = 0;
        track->unk4 = 0;
        for (j = 0; j < 3; j++) {
            track->unk8[j] = 0.0f;
            track->unk14[j] = 0.0f;
            track->unk20[j] = 0.0f;
            track->unk2C[j] = 0.0f;
        }
    }
    list->unk5C8 = 0;
    list->unk5CC = 0;
    list->unk5D0 = 0.0f;
    list->unk5E0 = 0.0f;
    list->unk5E4 = 0;
    list->unk5E8 = 0;
    return 0;
}
