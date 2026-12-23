// range: 0x192360 0x192380
#include "common.h"

extern "C" {

extern s8 D_003E05F4;
extern s32 D_003E05F8;

s32 func_00192360(void) {
    if ((D_003E05F4 == 100) != false) {
        return D_003E05F8;
    }
    return -1;
}

}
