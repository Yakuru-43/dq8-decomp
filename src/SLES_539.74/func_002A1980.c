// range: 0x2A1980 0x2A19D0
#include "common.h"

typedef struct {
    s32 id;
    u8 pad4[0x98];
    s32 field_9C;
    s32 field_A0;
    u8 padA4[0x14];
    s32 field_B8;
    s32 field_BC;
} Record;

extern Record *D_003E0E78;

/* Find a free record and reset its state; NULL when all are in use. */
Record *func_002A1980(void) {
    Record *record = D_003E0E78;
    s32 i;

    for (i = 0; i < 45; i++) {
        if (record->id == 0) {
            record->field_B8 = 0;
            record->field_9C = 0;
            record->field_A0 = 0;
            return record;
        }
        record++;
    }
    return NULL;
}
