// range: 0x2B0CF0 0x2B0D50
#include "common.h"

extern char D_00439340[2][0x80];
s32 func_0036F4D0(char *src, char *dst);

/* Converts name `index` of the table into its static buffer and returns it. */
char *func_002B0CF0(char (*names)[0x20], s32 index) {
    if (index >= 0 && index < 2) {
        char *buffer = D_00439340[index];

        func_0036F4D0(names[index], buffer);
        return buffer;
    }
    return NULL;
}
