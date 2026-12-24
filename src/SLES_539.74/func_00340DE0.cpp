// range: 0x340DE0 0x340E10
#include "common.h"

struct Record {
    u8 pad0[0x64];
    s32 unk64;
    s32 unk68;
};

extern "C" s32 func_00340DE0(Record **slot, s32 *out) {
    Record *record = *slot;

    if ((record != 0) != false) {
        if (out != 0) {
            *out = record->unk64;
        }
        return record->unk68;
    }
    return 0;
}
