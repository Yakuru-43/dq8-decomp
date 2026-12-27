// range: 0x24E1A0 0x24E200
#include "common.h"

extern void func_00122C68(s32, s32, s32, s32);

/* args[0]: which of the two units, args[2]: the value sent to it */
s32 func_0024E1A0(s32 *args) {
    s32 unit = args[0] != 0;
    s32 value = args[2];

    func_00122C68(1, 0x8070, unit | 2, 0);
    func_00122C68(1, 0x8050, unit | 0x1D00, value);
    return 0;
}
