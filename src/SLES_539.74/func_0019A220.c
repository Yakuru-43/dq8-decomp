// range: 0x19A220 0x19A250
#include "common.h"

extern s8 D_003E05D4;
extern char *D_003A1860[];

char *func_0019A220(s32 arg0) {
    s32 index = D_003E05D4;

    if (0 <= arg0) {
        index = arg0;
    }
    return D_003A1860[index];
}
