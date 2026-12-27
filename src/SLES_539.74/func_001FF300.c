// range: 0x1FF300 0x1FF370
#include "common.h"

M2C_UNK func_002F0B80(char *);
s32 func_001ADD10(s32);
M2C_UNK func_001FF370(char *, s32, s32);
M2C_UNK func_00220080(char *, s32, s32, s32);
extern char *D_003E0868;

void func_001FF300(void) {
    func_002F0B80(D_003E0868 + 0x11A28);
    func_001FF370(D_003E0868 + 0x11A28, func_001ADD10(0xF3E59), 1);
    func_00220080(D_003E0868, 0x100, 0, -1);
}
