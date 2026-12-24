// range: 0x1EE6C0 0x1EE700
#include "common.h"

extern char *D_003E0768;
extern s32 D_003E079C;

extern void *func_001ECAC0(char *);
extern void func_001F8B30(void *);

s32 func_001EE6C0(void) {
    void *child;

    if (D_003E0768 == NULL) {
        return 0;
    }
    D_003E079C = 0;
    child = func_001ECAC0(D_003E0768);
    if (child == NULL) {
        return 0;
    }
    func_001F8B30(child);
    D_003E0768 = NULL;
    return 1;
}
