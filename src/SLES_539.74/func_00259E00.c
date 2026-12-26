// range: 0x259E00 0x259E50
#include "common.h"

typedef struct Record {
    u8 unk0;
    u8 low : 6; /* 0x1 */
    u8 kind : 1;
    u8 high : 1;
} Record;

extern s16 D_003DFE74[] __attribute__((section(".data")));

s32 func_0024C8A0(void);
Record *func_0025A070(s32 arg0);

s32 func_00259E00(void) {
    Record *record = func_0025A070(func_0024C8A0());

    if (record != 0) {
        return D_003DFE74[record->kind];
    }
    return 0;
}
