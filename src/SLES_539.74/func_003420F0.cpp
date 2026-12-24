// range: 0x3420F0 0x342130
#include "common.h"

struct Object {
    u8 pad0[0xC8];
    s16 unkC8;
    s16 unkCA;
    s16 unkCC;
};

extern "C" s32 func_003420F0(Object **slot, s32 *first, s32 *second) {
    if ((*slot != 0) == false) {
        return -1;
    }
    *first = (*slot)->unkCA;
    *second = (*slot)->unkCC;
    return (*slot)->unkC8;
}
