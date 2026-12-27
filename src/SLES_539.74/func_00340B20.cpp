// range: 0x340B20 0x340B80
#include "common.h"

struct Record {
    u8 pad0[0x150];
    s8 unk150;
};

extern "C" s32 func_0035E590(void *obj);

inline s32 IsIdle(Record *record) {
    if ((record != 0) != false) {
        return func_0035E590(record) == 0;
    }
    return 0;
}

extern "C" s32 func_00340B20(Record **slot) {
    Record *record = *slot;

    switch (record != 0) {
    case 0:
        return 0;
    default:
        if (IsIdle(record) != 0) {
            return 0;
        }
        return (*slot)->unk150;
    }
}
