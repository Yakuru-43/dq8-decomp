// range: 0x379120 0x3791B0
#include "common.h"

typedef struct {
    s32 words[0x57];
} Work; /* 0x15C */

void func_00376420(Work *, s32, s32);
void func_00376460(Work *);
void func_00379840(Work *);
extern Work D_00458BB0;
extern s32 D_00458D50 __attribute__((section(".data")));

void func_00379120(Work *work, s32 arg1, s32 arg2, s32 arg3) {
    Work copy = *work;

    func_00376460(&D_00458BB0);
    func_00379840(&copy);
    func_00376420(&D_00458BB0, arg1, arg2);
    D_00458D50 = arg3;
}
