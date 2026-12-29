// range: 0x37BC00 0x37BC80
#include "common.h"

extern s32 func_00372590(char *);

s32 func_0037BC00(char **arg0) {
    s32 count;
    s32 i;
    char *p;

    count = 0;
    i = 0;
    do {
        p = arg0[i];
        if (p != NULL) {
            if (func_00372590(p) != -2) {
                count++;
            }
        }
        i++;
    } while (i < 4);
    return count;
}
