// range: 0x341980 0x3419A0
#include "common.h"

struct Record {
    u8 pad0[0x379];
    u8 field_379;
};

extern "C" s32 func_00341980(Record **slot) {
    Record *record = *slot;

    if ((record != 0) != false) {
        return record->field_379;
    }
    return 0;
}
