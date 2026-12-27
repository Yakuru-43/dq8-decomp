// range: 0x36F550 0x36F5B0
#include "common.h"

s32 func_002F8B40(char *dst, char *text, s32 arg2, s32 arg3, s32 arg4);
char *func_001340C0(char *dst, char *src);

/* Builds the text in a local buffer, then copies it to dst. */
s32 func_0036F550(char *dst, s32 arg1, s32 arg2, s32 arg3) {
    char text[0x80];
    s32 result = func_002F8B40(dst, text, arg1, arg2, arg3);

    func_001340C0(dst, text);
    return result;
}
