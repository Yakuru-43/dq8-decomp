// range: 0x199A40 0x199AC0
#include "common.h"

extern s8 D_003E05D4;

s32 func_0012D528(s8 *str); /* atoi */
void func_00199AC0(void *pos, s8 *name, s32 *arg2, s32 *arg3, s32 map);

/* "a_05" -> 105: the letter counts hundreds (same code as func_0019A150) */
static inline s32 cell_number(s8 *name) {
    s32 number = 0;

    if (name) {
        number = (name[0] - 0x60) * 100 + func_0012D528(name + 2);
    }
    return number;
}

s32 func_00199A40(void *pos, s32 *out, s32 *arg2, s32 *arg3) {
    s8 name[32];

    if (out == NULL) {
        return 0;
    }
    *out = 0;
    func_00199AC0(pos, name, arg2, arg3, D_003E05D4);
    *out = cell_number(name);
    return 1;
}
