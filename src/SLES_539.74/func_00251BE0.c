// range: 0x251BE0 0x251C40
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
void DebugPrintf(char *format, ...);
extern char D_003C8F00[] __attribute__((section(".data")));

/* creates a binary semaphore, unless the id already names one */
void func_00251BE0(volatile s32 *sema) { // thread-shared
    SemaParam param;

    if (*sema > 0) {
        return;
    }
    param.init_count = 1;
    param.max_count = 1;
    param.option = 0;
    *sema = CreateSema(&param);
    DebugPrintf(D_003C8F00, *sema);
}
