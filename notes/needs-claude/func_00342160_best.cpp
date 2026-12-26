// range: 0x342160 0x3421C0
#include "common.h"

struct Record {
    u8 pad0[0x64];
    s32 unk64;
    s32 unk68;

    s32 GetPair(s32 *first);
};

inline s32 Record::GetPair(s32 *first) {
    if (first) {
        *first = unk64;
    }
    return unk68;
}

inline s32 GetSecond(Record *record) {
    s32 first;

    if ((record != 0) == false) {
        return 0;
    }
    return record->GetPair(&first);
}

extern "C" s32 func_00342160(Record **slot) {
    Record *record = *slot;

    if ((record != 0) != false) {
        if (GetSecond(record) <= 0) {
            return 1;
        }
    }
    return 0;
}
