// range: 0x161840 0x1618F0
#include "common.h"

typedef struct {
    s32 currentCount;
    s32 maxCount;
    s32 initCount;
    s32 numWaitThreads;
    u32 attr;
    u32 option;
} SemaParam;

s32 CreateSema(SemaParam *);
s32 DeleteSema(s32);
void func_00161590(s32, s32);
extern s32 D_003DFBA8;
extern s32 D_003DFBAC;
extern s32 D_003E031C;

/* Creates the module's two semaphores; 0 when it is already running or one of
 * them could not be created. */
s32 func_00161840(void) {
    SemaParam param;

    if (D_003E031C != 0) {
        return 0;
    }
    param.initCount = 1;
    param.maxCount = 1;
    param.option = 0;
    D_003DFBAC = CreateSema(&param);
    D_003DFBA8 = CreateSema(&param);
    if (D_003DFBA8 >= 0 && D_003DFBAC >= 0) {
        func_00161590(0, 0);
        D_003E031C = 1;
        return 1;
    }
    if (D_003DFBA8 >= 0) {
        DeleteSema(D_003DFBA8);
    }
    if (D_003DFBAC >= 0) {
        DeleteSema(D_003DFBAC);
    }
    return 0;
}
