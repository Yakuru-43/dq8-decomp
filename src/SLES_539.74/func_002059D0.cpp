// range: 0x2059D0 0x205A20
#include "common.h"

struct S_002059D0 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4[6];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;

    S_002059D0() {}
};

extern "C" {

S_002059D0 *func_002059D0(S_002059D0 *dst, S_002059D0 *src) {
    *dst = *src;
    return dst;
}

}
