// range: 0x165860 0x1658C0
#include "common.h"

u8 func_00165860(s8 c) {
    s32 isSpace = 0;

    if (c == ' ') {
        isSpace = 1;
    }
    if (c == '\t') {
        isSpace = 1;
    }
    if (c == '\n') {
        isSpace = 1;
    }
    if (c == '\r') {
        isSpace = 1;
    }
    return !isSpace;
}
