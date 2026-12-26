// range: 0x340E50 0x340E70
#include "common.h"

struct Record {
    s32 field_0;
};

extern "C" s32 func_00340E50(Record **slot) {
    Record *record = *slot;

    if ((record != 0) != false) {
        return record->field_0;
    }
    return -1;
}
