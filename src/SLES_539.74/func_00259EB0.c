// range: 0x259EB0 0x259F00
#include "common.h"

typedef struct Record {
    u8 pad0[8];
    u8 kind : 1; /* 0x8 */
    u8 rest : 7;
} Record;

extern f32 D_003DFE78[] __attribute__((section(".data")));

s32 func_0024C8A0(void);
Record *func_0025A070(s32 arg0);

f32 func_00259EB0(void) {
    Record *record = func_0025A070(func_0024C8A0());

    if (record != 0) {
        return D_003DFE78[record->kind];
    }
    return 0.0f;
}
