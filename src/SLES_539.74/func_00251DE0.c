// range: 0x251DE0 0x251E40
#include "common.h"

typedef struct {
    /* 0x00 */ s32 count;
    /* 0x04 */ s32 max_count;
    /* 0x08 */ s32 init_count;
    /* 0x0C */ s32 wait_threads;
    /* 0x10 */ u32 attr;
    /* 0x14 */ u32 option;
} SemaParam;

s32 CreateSema(SemaParam *param);
void func_0011EAD0(void);
extern s32 D_003E0BB0;
extern s32 D_003E0BB4;

/* one-time init: creates the DMA semaphore; returns 1 on success */
s32 func_00251DE0(void) {
    SemaParam param;

    if (D_003E0BB0 != 0) {
        return 0;
    }
    param.init_count = 1;
    param.max_count = 1;
    param.option = 0;
    D_003E0BB4 = CreateSema(&param);
    if (D_003E0BB4 < 0) {
        return 0;
    }
    func_0011EAD0();
    D_003E0BB0 = 1;
    return 1;
}
