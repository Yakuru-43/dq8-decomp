// range: 0x340D30 0x340D60
#include "common.h"

struct Record {
    u8 pad0[0x6C];
    s16 unk6C;
    s16 unk6E;
};

extern "C" s32 func_00340D30(Record **slot, s32 *out) {
    Record *record = *slot;

    if ((record != 0) != false) {
        if (out != 0) {
            *out = record->unk6C;
        }
        return record->unk6E;
    }
    return 0;
}
