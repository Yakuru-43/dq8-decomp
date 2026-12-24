// range: 0x266310 0x266360
#include "common.h"

extern char *func_00288AB0(void);
extern s32 func_00133F78(char *, char *);
extern char D_003C97E8[] __attribute__((section(".data")));

s32 func_00266310(void) {
    char *name;
    s32 id;

    id = 0x1C;
    name = func_00288AB0();
    if (name != 0 && func_00133F78(name, D_003C97E8) == 0) {
        id = 0x1D;
    }
    return id;
}
