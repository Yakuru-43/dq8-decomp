// range: 0x19A1A0 0x19A220
#include "common.h"

extern s8 D_003E05D4;
extern char *D_003A1860[];
extern char D_003C3878[];
extern char D_00410490[];

void func_001339E0(char *dst, char *format, char *map, char *name); /* sprintf */
char *func_001340C0(char *dst, char *src);                          /* strcpy */

char *func_0019A1A0(char *name, char *dst, s32 map) {
    s32 index = D_003E05D4;

    if (0 <= map) {
        index = map;
    }
    func_001339E0(D_00410490, D_003C3878, D_003A1860[index], name);
    if (dst != NULL) {
        func_001340C0(dst, D_00410490);
    }
    return D_00410490;
}
