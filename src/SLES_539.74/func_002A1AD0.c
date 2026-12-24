// range: 0x2A1AD0 0x2A1B20
#include "common.h"

typedef struct {
    s32 id;
    u8 pad4[0xBC];
} Record;

extern Record *D_003E0E78;
extern void func_00131188(void *, s32, s32); /* memset */

/* Clear all the records. */
void func_002A1AD0(void) {
    Record *record = D_003E0E78;
    s32 i;

    for (i = 0; i < 45; i++) {
        func_00131188(record, 0, sizeof(Record));
        record->id = 0;
        record++;
    }
}
