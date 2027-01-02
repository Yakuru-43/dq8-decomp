// range: 0x2A18D0 0x2A1980
#include "common.h"

typedef struct {
    s32 id;
    u8 pad4[0xB4];
    s32 field_B8;
    s32 field_BC;
} Record;

extern Record *D_003E0E78;
extern s32 D_0042188C __attribute__((section(".data")));

/* 1 when D_0042188C is 1 and a record is in use; otherwise 0 if a record in use
 * has an id other than 3 and 4 and field_B8 clear, else 1. */
s32 func_002A18D0(void) {
    s32 j;
    Record *used;
    s32 i;
    Record *record;

    record = D_003E0E78;
    used = record;
    for (i = 0; i < 45; i++, used++) {
        if (used->id != 0 && D_0042188C == 1) {
            return 1;
        }
    }
    for (j = 0; j < 45; j++, record++) {
        if (record->id != 0 && record->id != 3 && record->id != 4 && record->field_B8 == 0) {
            return 0;
        }
    }
    return 1;
}
