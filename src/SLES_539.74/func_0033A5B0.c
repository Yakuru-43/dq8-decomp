// range: 0x33A5B0 0x33A5F0
#include "common.h"

typedef struct {
    u8 pad0[0xE0];
    s16 field_E0;
    s16 field_E2;
    u8 padE4[8];
    s32 field_EC;
    s16 field_F0;
    s16 field_F2;
    u8 padF4[0x8C];
    s32 field_180;
    u8 pad184[0x48];
    s8 field_1CC;
} Work;

void func_0033A5B0(Work *work) {
    work->field_F0 = work->field_180;
    work->field_F2 = 0;
    work->field_EC = 0x3F000000;
    if (work->field_1CC == 0) {
        work->field_E0 = 0;
        work->field_E2 = 0;
    } else {
        work->field_E0 = 2;
        work->field_E2 = 0;
    }
}
