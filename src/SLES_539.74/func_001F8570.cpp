// range: 0x1F8570 0x1F8600
#include "common.h"

extern "C" {

struct Record {
    s32 unk0[12];
    s16 unk30;
    s16 unk32;
    s32 unk34;
    s32 unk38;
    s32 unk3C[9];
    f32 unk60;
    f32 unk64;

    Record() {}
};

/* Copy a record member by member. */
Record *func_001F8570(Record *dst, Record *src) {
    *dst = *src;
    return dst;
}

}
