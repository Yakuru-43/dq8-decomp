// range: 0x227E10 0x227E80
#include "common.h"

extern char *D_003E0A9C;

void func_001FFB60(char *arg0, s32 arg1);
void func_002209E0(char *arg0, s32 arg1);
s32 func_00227E80();
void func_002F6630(char *arg0, s32 arg1);

void func_00227E10(s32 arg0, s32 arg1) {
    if (D_003E0A9C == NULL) {
        return;
    }
    func_002F6630(D_003E0A9C, func_00227E80() & 0xFF);
    if (arg1 != 0) {
        func_001FFB60(D_003E0A9C, arg0);
    } else {
        func_002209E0(D_003E0A9C, arg0);
    }
}
