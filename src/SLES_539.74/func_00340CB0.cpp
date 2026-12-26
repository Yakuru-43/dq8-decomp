// range: 0x340CB0 0x340CF0
#include "common.h"

struct Record {
    u8 pad0[0x6C];
    s16 unk6C;
    s16 unk6E;

    s32 GetPair(s32 *first);
};

inline s32 Record::GetPair(s32 *first) {
    if (first) {
        *first = unk6C;
    }
    return unk6E;
}

extern "C" s32 func_00340CB0(Record **slot) {
    Record *record = *slot;

    if ((record != 0) != false) {
        s32 first;
        record->GetPair(&first);
        return first;
    }
    return 0;
}
