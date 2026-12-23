// range: 0x340A00 0x340A20
#include "common.h"

struct Record {
    u8 pad0[0x144];
    s32 field_144;
};

extern "C" s32 func_00340A00(Record **slot) {
    Record *record = *slot;

    if ((record != 0) != false) {
        return record->field_144;
    }
    return 0;
}
