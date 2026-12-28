// range: 0x168880 0x168900
#include "common.h"

extern s32 D_003DFBC4;
extern s8 D_003DFBCC;
extern s8 D_003E0364;
extern u8 D_003FB290[];
extern u8 D_004017EC[];

s32 WaitSema(s32);
void func_00164010(void);
void func_00175EF0(f32);
void func_0020C460(void *);
void func_00265A80(void *, f32);

/* Thread body: one update each time the semaphore is signalled. */
void func_00168880(void) {
    while (D_003DFBC4 >= 0) {
        WaitSema(D_003DFBC4);
        func_00164010();
        if (D_003E0364 != 0) {
            func_00175EF0(1.0f);
        }
        func_0020C460(D_003FB290);
        func_00265A80(D_004017EC, 1.0f);
        D_003DFBCC = 1;
    }
}
