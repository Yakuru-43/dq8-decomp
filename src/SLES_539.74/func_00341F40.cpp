// range: 0x341F40 0x341FC0
#include "common.h"

struct Record {
    u8 pad0[0xA6];
    s16 unkA6;
};

inline s32 GetCount(Record *record) {
    switch (record != 0) {
    case 0:
        return 0;
    default:
        return record->unkA6;
    }
}

extern "C" {

void func_0035D5C0(Record *record, s32 value, s32 arg2, s32 arg3);

s32 func_00341F40(Record **slot, s32 value, s32 *applied) {
    Record *record;
    s32 before;
    s32 after;

    *applied = 0;
    record = *slot;
    if ((record != 0) == false) {
        return 0;
    }
    before = (record != 0) == false ? 0 : record->unkA6;
    func_0035D5C0(record, value, 1, 1);
    after = GetCount(*slot);
    *applied = after - before;
    return after;
}

}  // extern "C"
