// range: 0x00218BE0 0x00218C50
#include "common.h"

extern s32 func_001341D8(char *str);
extern char *func_00133CB8(char *dst, const char *src);
extern char D_003C8010[];

/* Pads str with D_003C8010 up to width characters. */
void func_00218BE0(char *str, s32 width) {
    s32 i;

    if (str == NULL) {
        return;
    }
    width -= func_001341D8(str);
    for (i = 0; i < width; i++) {
        func_00133CB8(str, D_003C8010);
    }
}
