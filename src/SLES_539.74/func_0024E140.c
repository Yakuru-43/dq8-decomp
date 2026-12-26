// range: 0x24E140 0x24E1A0
#include "common.h"

extern void func_00122C68(s32, s32, s32, s32);

/* args[0]: which of the two units, args[1]: the value sent to it */
s32 func_0024E140(s32 *args) {
    s32 unit = args[0] != 0;
    s32 value = args[1];

    func_00122C68(1, 0x8010, unit | 0xF80, value);
    func_00122C68(1, 0x8010, unit | 0x1080, value);
    return 0;
}
