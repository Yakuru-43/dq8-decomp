// range: 0x1EEFA0 0x1EF010
#include "common.h"

extern void *D_003E0768;
extern void *func_001ECAC0(void *);
extern void *func_001EE400(void *);
extern void func_001EF010(void *, s32, s32);

s32 func_001EEFA0(s32 arg0, s32 arg1) {
    void *child;

    if (D_003E0768 == NULL) {
        return 0;
    }
    child = func_001ECAC0(D_003E0768);
    if (child == NULL) {
        return 0;
    }
    func_001EF010(func_001EE400(child), arg0, arg1);
    return 1;
}
