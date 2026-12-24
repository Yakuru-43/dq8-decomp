// range: 0x323390 0x3233C0
#include "common.h"

extern s32 func_00323380(s32 arg0, s32 *value);

s32 func_00323390(s32 arg0) {
    s32 value = 1;

    return func_00323380(arg0, &value);
}
