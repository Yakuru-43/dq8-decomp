// range: 0x259F00 0x259F50
#include "common.h"

typedef struct Record {
    u8 pad0[9];
    u8 low : 3; /* 0x9 */
    u8 kind : 2;
    u8 high : 3;
} Record;

extern s8 D_003DFE80[] __attribute__((section(".data")));

s32 func_0024C8A0(void);
Record *func_0025A070(s32 arg0);

s32 func_00259F00(void) {
    Record *record = func_0025A070(func_0024C8A0());

    if (record != 0) {
        return D_003DFE80[record->kind];
    }
    return 1;
}
