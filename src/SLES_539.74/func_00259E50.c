// range: 0x259E50 0x259EB0
#include "common.h"

typedef struct Record {
    u8 pad0[0xA];
    u8 low : 1; /* 0xA */
    u8 kind : 1;
    u8 high : 6;
} Record;

extern f32 D_003DFE88[] __attribute__((section(".data")));

s32 func_0024C8A0(void);
Record *func_0025A070(s32 arg0);

f32 func_00259E50(void) {
    Record *record = func_0025A070(func_0024C8A0());

    if (record != 0) {
        return D_003DFE88[record->kind];
    }
    return 1.0f;
}
