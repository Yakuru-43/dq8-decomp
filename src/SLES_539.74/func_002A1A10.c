// range: 0x2A1A10 0x2A1A70
#include "common.h"

typedef struct {
    s32 id;
    s32 field_4;
    u8 pad8[0xB0];
    s32 field_B8;
    s32 field_BC;
} Record;

extern Record *D_003E0E78;

/* Clear field_B8 of the used records whose field_4 is in the list. */
void func_002A1A10(s32 *list, s32 count) {
    Record *record = D_003E0E78;
    s32 i;
    s32 j;

    for (i = 0; i < 45; i++) {
        if (record->id != 0) {
            for (j = 0; j < count; j++) {
                if (record->field_4 == list[j]) {
                    record->field_B8 = 0;
                }
            }
        }
        record++;
    }
}
