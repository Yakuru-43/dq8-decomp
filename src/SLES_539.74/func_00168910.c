// range: 0x168910 0x168950
#include "common.h"

extern s32 D_00402070[6];
extern void func_0012B798(s32);

void func_00168910(s32 index) {
    if (index > -1 && index < 6) {
        func_0012B798(D_00402070[index]);
    }
}
