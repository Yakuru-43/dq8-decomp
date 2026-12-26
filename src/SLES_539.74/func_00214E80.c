// range: 0x00214E80 0x00214EF0
#include "common.h"

extern void func_001921D0(void);
extern char *func_00181420(void);
extern s32 func_00203E20(char *work, s32 id);

s32 func_00214E80(s32 mode) {
    char *work;

    func_001921D0();
    if (mode != 3 && mode != 0) {
        return 0;
    }
    work = func_00181420();
    if (work != NULL && func_00203E20(work, 0x157) <= 0) {
        return 1;
    }
    return 0;
}
