// range: 0x341EE0 0x341F40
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

s32 func_00341EE0(Record **slot, s32 value) {
    Record *record = *slot;

    if ((record != 0) == false) {
        return 0;
    }
    func_0035D5C0(record, value, 0, 1);
    return GetCount(*slot);
}

}  // extern "C"
