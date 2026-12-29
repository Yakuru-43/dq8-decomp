// range: 0x0047D610 0x0047D690
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x50];
    /* 0x50 */ char *name;
} Args;

typedef struct {
    /* 0x0000 */ u8 pad0[0x2E0C];
    /* 0x2E0C */ s32 enabled;
} Work;

extern Work *D_003E1BD0 __attribute__((section(".sdata")));
extern char D_00484A00[]; /* "ON" */
extern char D_00484A08[]; /* "OFF" */

extern s32 func_133F78(char *, char *);

/* Script command: set a battle flag from "ON" or "OFF"; returns 1 without an argument. */
s32 func_0047D610(s32 arg0, s32 arg1, Args *args) {
    if (args->name == NULL) {
        return 1;
    }
    if (func_133F78(args->name, D_00484A00) == 0) {
        D_003E1BD0->enabled = 1;
    } else if (func_133F78(args->name, D_00484A08) == 0) {
        D_003E1BD0->enabled = 0;
    }
    return 0;
}
