// range: 0x259CF0 0x259D70
#include "common.h"

typedef struct Record {
    u8 pad0[0x10];
    u32 levels[1]; /* 0x10: 4 bits per entry, 0 = none */
} Record;

s32 func_0024C8A0(s32 arg0);
Record *func_0025A070(s32 arg0);

s32 func_00259CF0(s32 arg0, s32 index) {
    Record *record = func_0025A070(func_0024C8A0(arg0));

    if (record != 0) {
        return (s32)((record->levels[index / 8] >> (index % 8 * 4)) & 7) - 1;
    }
    return -1;
}
