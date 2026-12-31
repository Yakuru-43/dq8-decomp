// range: 0x0047B470 0x0047B4F0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 index;
    /* 0x14 */ u8 pad14[0x3C];
    /* 0x50 */ char *name;
} Args;

typedef struct {
    /* 0x0000 */ u8 pad0[0x30D0];
    /* 0x30D0 */ s32 enabled[1]; /* real length unknown */
} Work;

extern Work *D_003E1BD0 __attribute__((section(".sdata")));
extern char D_00484A00[]; /* "ON" */

extern s32 func_133F78(char *, char *);

/* Script command: set one battle flag of an array, "ON" or anything else; returns 1 without a name. */
s32 func_0047B470(s32 arg0, s32 arg1, Args *args) {
    if (args->name != NULL) {
        if (func_133F78(args->name, D_00484A00) == 0) {
            D_003E1BD0->enabled[args->index] = 1;
        } else {
            D_003E1BD0->enabled[args->index] = 0;
        }
        return 0;
    }
    return 1;
}
