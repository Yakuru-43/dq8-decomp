// range: 0x340D60 0x340DA0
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

extern "C" s32 func_00340D60(Record **slot) {
    Record *record = *slot;

    if ((record != 0) != false) {
        s32 first;
        record->GetPair(&first);
        return first;
    }
    return 0;
}
