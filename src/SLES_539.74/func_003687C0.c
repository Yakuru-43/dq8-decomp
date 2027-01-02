// range: 0x3687C0 0x368870
#include "common.h"

extern s32 func_00242B70(s32 arg0, char (*names)[0x40]);
extern char *func_0033E980(s32 textId);
extern void func_001339E0(char *dst, char *format, ...);

/* Writes the text that lists three or four names. */
s32 func_003687C0(char *dst, s32 arg1) {
    char names[4][0x40];
    s32 count;

    count = func_00242B70(arg1, names);
    if (count == 3) {
        func_001339E0(dst, func_0033E980(0xC739), names[0], names[1], names[2]);
    }
    if (count == 4) {
        func_001339E0(dst, func_0033E980(0xC73A), names[0], names[1], names[2], names[3]);
    }
    return 1;
}
