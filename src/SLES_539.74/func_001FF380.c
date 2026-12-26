// range: 0x1FF380 0x1FF3F0
#include "common.h"

void *func_001814D0(void);
s32 func_002BA7D0(void);
s32 func_003084D0(void *, s32);

s32 func_001FF380(s32 arg0) {
    void *work = func_001814D0();

    switch (arg0) {
    case 0:
        return func_002BA7D0();
    case 1:
    case 2:
        if (work != NULL) {
            return func_003084D0(work, arg0 + 0x1D);
        }
        return 0;
    }
    return 0;
}
