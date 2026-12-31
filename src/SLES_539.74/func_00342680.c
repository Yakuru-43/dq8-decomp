// range: 0x342680 0x342700
#include "common.h"

// Turns a key code into a step: dy for 0x18/0x2C, dx for 0x19/0x2D.
u8 func_00342680(s32 key, s32 *dy, s32 *dx) {
    *dy = 0;
    *dx = 0;
    switch (key) {
    case 0x18:
        *dy = 1;
        break;
    case 0x2C:
        *dy = -1;
        break;
    case 0x19:
        *dx = 1;
        break;
    case 0x2D:
        *dx = -1;
        break;
    }
    return *dy != 0 || *dx != 0;
}
