// range: 0x259D70 0x259E00
#include "common.h"

typedef struct Record {
    u8 pad0[0xC];
    u8 rate;   /* 0xC: index in the rate table */
    u8 amount; /* 0xD */
} Record;

typedef struct {
    f32 rate;
    s32 amount;
} Effect;

extern f32 D_003A7330[];

s32 func_0024C8A0(s32 arg0);
Record *func_0025A070(s32 arg0);

/* reads the record's rate and amount; 1 when both are positive */
s32 func_00259D70(s32 arg0, Effect *out) {
    Record *record;

    out->rate = 0;
    out->amount = 0;
    record = func_0025A070(func_0024C8A0(arg0));
    if (record != 0) {
        out->rate = D_003A7330[record->rate];
        out->amount = record->amount;
        if (out->rate > 0.0f && out->amount > 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}
