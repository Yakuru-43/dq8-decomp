// range: 0x20B4B0 0x20B540
#include "common.h"

extern char D_003C7590[];
extern char D_003C7598[];
extern char D_003C75B8[];

char *func_00133CB8(char *, char *);
s32 func_001339E0(char *, char *, ...);

void func_0020B4B0(char *out, s32 number) {
    char digits[8];

    out[0] = 0;
    if (number < 10) {
        func_00133CB8(out, D_003C75B8);
    } else if (number < 100) {
        func_00133CB8(out, D_003C7590);
    }
    func_001339E0(digits, D_003C7598, number);
    func_00133CB8(out, digits);
}
