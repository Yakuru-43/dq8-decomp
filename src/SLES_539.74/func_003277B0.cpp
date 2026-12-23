// range: 0x3277B0 0x3277D0
#include "common.h"

extern "C" {

extern f32 D_003DF3C4;

f32 func_003277B0(s32 count) {
    if ((count < 4) == false) {
        return D_003DF3C4;
    }
    return 1.0f;
}

}
