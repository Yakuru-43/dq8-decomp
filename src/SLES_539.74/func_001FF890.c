// range: 0x1FF890 0x1FF910
#include "common.h"

void func_001488C0(s32);
void func_0015DDA0(void *);
void func_0015DE70(void *, void *);
s32 func_0015F490(void);
void *func_001FF770(void *);
void func_001FF910(void *, s32);
s32 func_001FF920(void *);
void func_001FFA40(void);
void *func_00201C90(void);
extern char *D_003E0834;

void func_001FF890(void) {
    s32 task = func_0015F490();
    void *work = func_001FF770(func_00201C90());

    func_001488C0(task);
    func_0015DDA0(D_003E0834 + 0x10);
    func_0015DE70(D_003E0834 + 0x20, D_003E0834 + 0x60);
    func_001FF910(work, func_001FF920(work));
    func_001FFA40();
}
