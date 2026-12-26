// range: 0x1CA320 0x1CA370
#include "common.h"

s32 func_001A2130(s32);
void func_001E73E0(char *);

s32 func_001CA320(char *arg) {
    s32 id;
    char *obj;

    if (*(s32 *)arg == 1) {
        id = (s32)*(f32 *)(arg + 4);
    } else {
        id = *(s32 *)(arg + 4);
    }
    obj = (char *)func_001A2130(id);
    if (obj == 0) {
        return 0;
    }
    func_001E73E0(obj + 0x1F0);
    return 1;
}
