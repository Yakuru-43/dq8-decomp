// range: 0x3409E0 0x340A00
#include "common.h"

struct Record {
    u8 pad0[0x140];
    s32 field_140;
};

extern "C" s32 func_003409E0(Record **slot) {
    Record *record = *slot;

    if ((record != 0) != false) {
        return record->field_140;
    }
    return 0;
}
