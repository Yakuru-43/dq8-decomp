// range: 0x1E4060 0x1E4090
#include "common.h"

s32 func_0013E040(void *arg0, void *arg1, void *arg2);

s32 func_001E4060(char *arg0, void *arg1) {
    return func_0013E040(arg1, arg0 + 0x10, arg0 + 0x20) != 0;
}
