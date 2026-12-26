// range: 0x1CA070 0x1CA0C0
#include "common.h"

s32 func_001A2190(s32);
void func_002F7440(char *);

s32 func_001CA070(char *arg) {
    s32 id;
    char *obj;

    if (*(s32 *)arg == 1) {
        id = (s32)*(f32 *)(arg + 4);
    } else {
        id = *(s32 *)(arg + 4);
    }
    obj = (char *)func_001A2190(id);
    if (obj == 0) {
        return 0;
    }
    func_002F7440(obj);
    return 1;
}
