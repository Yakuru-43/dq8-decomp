// range: 0x1D02D0 0x1D0330
#include "common.h"

extern s8 D_003E06C0;
extern M2C_UNK D_004121D0 __attribute__((section(".data")));

void *func_00168160(void);
void func_0037B8D0(M2C_UNK *);
void func_0016BB90(void *, s32);

/* Closes the open entry, if any; returns the new "none" index. */
static inline s32 CloseEntry(void *scene) {
    if (!(0 <= D_003E06C0)) {
        return -1;
    }
    func_0037B8D0(&D_004121D0);
    func_0016BB90(scene, D_003E06C0);
    return -1;
}

void func_001D02D0(void) {
    D_003E06C0 = CloseEntry(func_00168160());
}
