// range: 0x3422A0 0x3422C0
#include "common.h"

struct Record {
    u8 pad0[0xE0];
    s32 field_E0;
};

extern "C" s32 func_003422A0(Record **slot) {
    Record *record = *slot;

    if ((record != 0) != false) {
        return record->field_E0;
    }
    return 0;
}
