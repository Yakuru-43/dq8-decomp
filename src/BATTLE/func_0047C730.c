// range: 0x47C730 0x47C780
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x50];
    /* 0x50 */ char *name;
} Args;

typedef struct {
    /* 0x0000 */ u8 pad0[0x2E2C];
    /* 0x2E2C */ s32 enabled;
} Work;

extern Work *D_003E1BD0 __attribute__((section(".sdata")));
extern char D_00484A00[]; /* "ON" */

s32 func_00133F78(char *a, char *b);

s32 func_0047C730(void *self, s32 argc, Args *args) {
    if (func_00133F78(args->name, D_00484A00) == 0) {
        D_003E1BD0->enabled = 1;
    } else {
        D_003E1BD0->enabled = 0;
    }
    return 0;
}
