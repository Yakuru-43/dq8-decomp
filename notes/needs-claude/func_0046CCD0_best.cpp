// range: 0x46CCD0 0x46CD10
#include "common.h"

extern "C" {

s32 func_1AF6F0(void);
s32 func_19A250(void);

s32 func_0046CCD0(void) {
    if (func_1AF6F0() != 0) {
        switch (func_19A250()) {
        case 0:
            return 1;
        default:
            return 0;
        }
    }
    return 0;
}

}
