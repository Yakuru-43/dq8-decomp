// range: 0x0047AD00 0x0047AD80
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 value;
    /* 0x14 */ u8 pad14[0x1C];
    /* 0x30 */ f32 time;
    /* 0x34 */ u8 pad34[0x1C];
    /* 0x50 */ char *name;
} Args;

typedef struct {
    /* 0x0000 */ u8 pad0[0x2E54];
    /* 0x2E54 */ s32 enabled;
    /* 0x2E58 */ s32 time;
    /* 0x2E5C */ s32 value;
} Work;

extern Work *D_003E1BD0 __attribute__((section(".sdata")));
extern char D_00484A00[]; /* "ON" */

extern s32 func_133F78(char *, char *);

/* Script command: "ON" enables a battle effect with a time and a value, anything else disables it. */
s32 func_0047AD00(s32 arg0, s32 arg1, Args *args) {
    if (args->name != NULL && func_133F78(args->name, D_00484A00) == 0) {
        D_003E1BD0->enabled = 1;
        D_003E1BD0->time = args->time;
        D_003E1BD0->value = args->value;
    } else {
        D_003E1BD0->enabled = 0;
    }
    return 0;
}
