// range: 0x2D7660 0x2D76A0
#include "common.h"

extern char *func_002D4150(void);
extern s32 func_002DE300(char *obj);

s32 func_002D7660(void) {
    char *obj = func_002D4150();
    s32 result;

    if (!obj) {
        return 0;
    }
    result = func_002DE300(obj);
    if (!result) {
        return 0;
    }
    return result;
}
