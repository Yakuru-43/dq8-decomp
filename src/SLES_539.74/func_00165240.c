// range: 0x165240 0x1652A0
#include "common.h"

typedef struct {
    s32 count;
    s32 maxCount;
    s32 initCount;
    s32 waitThreads;
    u32 attr;
    u32 option;
} SemaParam;

extern s32 CreateSema(SemaParam *);
extern void DebugPrintf(char *, ...);
extern void func_0038C180(void);
extern void func_0038D158(s32);
extern s32 D_003DFBBC;
extern char D_003C2700[];

void func_00165240(void) {
    SemaParam param;

    param.initCount = 1;
    param.maxCount = 1;
    param.option = 0;
    D_003DFBBC = CreateSema(&param);
    if (D_003DFBBC >= 0) {
        func_0038C180();
        func_0038D158(0);
        return;
    }
    DebugPrintf(D_003C2700);
}
