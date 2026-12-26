// range: 0x45F090 0x45F0E0
#include "common.h"

struct S_0045F090 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4[6];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;

    S_0045F090() {}
};

extern "C" {

S_0045F090 *func_0045F090(S_0045F090 *dst, S_0045F090 *src) {
    *dst = *src;
    return dst;
}

}
