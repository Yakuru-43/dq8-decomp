// range: 0x342390 0x3423B0
#include "common.h"

struct Record {
    u8 pad0[0xA6];
    s16 field_A6;
};

extern "C" s32 func_00342390(Record **slot) {
    Record *record = *slot;

    if ((record != 0) != false) {
        return record->field_A6;
    }
    return 0;
}
