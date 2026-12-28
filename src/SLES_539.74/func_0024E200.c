// range: 0x24E200 0x24E280
#include "common.h"

extern void func_00122C68(s32, s32, s32, s32);

/* args[0]: which of the two units, args[1]: the level sent to both of its channels */
s32 func_0024E200(s32 *args) {
    s32 unit = args[0] != 0;
    s32 level = args[1];

    func_00122C68(1, 0x8070, unit | 2, 1);
    level = (level << 8) & 0xFFFF;
    func_00122C68(1, 0x8010, unit | 0xB80, level);
    func_00122C68(1, 0x8010, unit | 0xC80, level);
    return 0;
}
