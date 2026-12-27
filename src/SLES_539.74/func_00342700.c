// range: 0x342700 0x342770
#include "common.h"

s64 func_00342700(s32 kind) {
    s64 mask = 0;

    switch (kind) {
    case 0x27:
        mask = 0x600000;
        break;
    case 0x28:
        mask = 0x8;
        break;
    case 0x29:
        mask = 0x10;
        break;
    case 0x2A:
        mask = 0x18;
        break;
    case 0x43:
        mask = 0x40000;
        break;
    case 0x39:
        mask = 0x101D939E44;
        break;
    }
    return mask;
}
