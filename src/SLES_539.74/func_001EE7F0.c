// range: 0x1EE7F0 0x1EE840
#include "common.h"

extern void *D_003E076C;
char *func_001EE7E0(void *);
s32 func_001667C0(void *);

s32 func_001EE7F0(void *arg0) {
    char *obj;

    if (D_003E076C == 0) {
        return 0;
    }
    obj = func_001EE7E0(D_003E076C);
    M2C_FIELD(obj, s32 *, 0x8C) = func_001667C0(arg0);
    return 1;
}
