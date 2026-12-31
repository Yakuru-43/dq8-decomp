// range: 0x2E2030 0x2E20C0
#include "common.h"

/* Tells whether a code is one of the control codes that are in use. */
s32 func_002E2030(s32 code) {
    s32 low = (u16)code;

    if (low >= 0xFF00 && low <= 0xFF1A) {
        if (code == 0 || low == 0xFF02 || low == 0xFF15) {
            return 0;
        }
        return 1;
    }
    if (low >= 0xFF80 && low <= 0xFF8C) {
        return 1;
    }
    return 0;
}
