// range: 0x1EAE20 0x1EAE60
#include "common.h"

typedef struct Work {
    char pad0[0x1D4];
    s32 unk1D4;
} Work;

extern Work *D_003E0748;
extern s32 D_003E074C;
extern char *func_00166760(char *);
extern s32 func_0014D700(char *, s32);

s32 func_001EAE20(char *arg0) {
    char *name = func_00166760(arg0);

    if (name == NULL) {
        return 0;
    }
    D_003E0748->unk1D4 = func_0014D700(name, D_003E074C);
    return 1;
}
