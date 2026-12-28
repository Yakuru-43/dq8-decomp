// range: 0x1FF3F0 0x1FF470
#include "common.h"

void *func_001814D0(void);
void func_002BA7E0(s32);
void func_00308550(void *, s32, s32);

void func_001FF3F0(s32 kind, s32 value) {
    void *work = func_001814D0();

    switch (kind) {
    case 0:
        func_002BA7E0(value);
        break;
    case 1:
    case 2:
        if (work == NULL) {
            return;
        }
        func_00308550(work, kind + 0x1D, value);
        break;
    }
}
