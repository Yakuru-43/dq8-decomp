// range: 0x1D0A80 0x1D0AE0
#include "common.h"

extern void *D_00412F70[];
extern void *D_003E0664;
void func_0025FEC0(void *, void *);

void func_001D0A80(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        if (D_00412F70[i] != NULL) {
            func_0025FEC0(D_00412F70[i], D_003E0664);
        }
    }
}
