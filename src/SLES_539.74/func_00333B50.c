// range: 0x333B50 0x333BB0
#include "common.h"

typedef struct DrawList {
    /* 0x000 */ s32 f_0;
    /* 0x004 */ s32 f_4;
    /* 0x008 */ s32 f_8;
    /* 0x00C */ s32 f_C;
    /* 0x010 */ s32 items[0x80];
    /* 0x210 */ s32 count;
    /* 0x214 */ s32 f_214;
    /* 0x218 */ s32 f_218;
    /* 0x21C */ s32 f_21C;
    /* 0x220 */ s32 f_220[3];
    /* 0x22C */ s32 f_22C;
    /* 0x230 */ s32 f_230;
    /* 0x234 */ s32 f_234;
    /* 0x238 */ s32 f_238;
    /* 0x23C */ s32 f_23C;
    /* 0x240 */ s32 f_240;
} DrawList;

DrawList *func_00333B50(DrawList *list, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 i;

    list->f_0 = arg1;
    list->f_4 = arg2;
    list->f_8 = arg3;
    list->f_214 = arg3 + 4;
    list->f_C = arg4;
    for (i = 0; i < 0x80; i++) {
        list->items[i] = 0;
    }
    list->f_21C = 0;
    list->f_22C = 0;
    list->f_230 = 0;
    list->f_234 = 0;
    list->f_238 = 0;
    list->f_23C = 0;
    list->f_240 = 0;
    list->count = 0;
    return list;
}
