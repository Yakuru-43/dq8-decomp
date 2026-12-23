// range: 0x18E260 0x18E290
#include "common.h"

extern char D_003C3350[]; /* "[weather]" */
s32 func_00134310(char *, char *, s32);

s32 func_0018E260(char *arg0) {
    return func_00134310(arg0, D_003C3350, 9) == 0;
}
