// range: 0x2C6800 0x2C6860
#include "common.h"

extern void *D_003E0434;
extern s32 D_003E0818;
extern char D_003CD338[];

void *func_001949E0(void *, char *);
void func_001FEF80(void *, void *, char *, void *);

void func_002C6800(void *arg0) {
    void *data = func_001949E0(arg0, D_003CD338);

    if (data != NULL && D_003E0434 != NULL) {
        func_001FEF80(D_003E0434, data, D_003CD338, arg0);
        D_003E0818 = 1;
    }
}
