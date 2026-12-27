// range: 0x1EE700 0x1EE760
#include "common.h"

extern void *D_003E0768;
extern void *D_003E076C;

extern void *func_001ECAC0(void *);
extern void func_001F9760(void *, void *);

s32 func_001EE700(void) {
    void *child;

    if (D_003E0768 != NULL && D_003E076C != NULL) {
        child = func_001ECAC0(D_003E0768);
        if (child == NULL) {
            return 0;
        }
        func_001F9760(child, D_003E076C);
        return 1;
    }
    return 0;
}
