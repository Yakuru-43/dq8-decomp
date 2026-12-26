// range: 0x259F50 0x259FA0
#include "common.h"

typedef struct Record {
    u8 pad0[2];
    u8 kind : 2; /* 0x2 */
    u8 rest : 6;
} Record;

extern f32 D_003A7320[];

s32 func_0024C8A0(void);
Record *func_0025A070(s32 arg0);

f32 func_00259F50(void) {
    Record *record = func_0025A070(func_0024C8A0());

    if (record != 0) {
        return D_003A7320[record->kind];
    }
    return 0.0f;
}
