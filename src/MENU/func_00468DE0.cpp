// range: 0x468DE0 0x468E30
#include "common.h"

extern "C" {

struct Unk468DE0 {
    s32 unk0;
    s32 unk4[6];
    s32 unk1C;
    s32 unk20;

    Unk468DE0() {}
};

/* Copy assignment. */
Unk468DE0 *func_00468DE0(Unk468DE0 *dst, const Unk468DE0 *src) {
    *dst = *src;
    return dst;
}

}
