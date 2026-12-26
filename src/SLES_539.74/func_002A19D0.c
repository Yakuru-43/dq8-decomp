// range: 0x2A19D0 0x2A1A10
#include "common.h"

typedef struct {
    s32 id;
    u8 pad4[0xBC];
} Record;

extern Record *D_003E0E78;

/* Is there a record with this id? */
s32 func_002A19D0(s32 id) {
    Record *record = D_003E0E78;
    s32 i;

    for (i = 0; i < 45; i++) {
        if (record->id == id) {
            return 1;
        }
        record++;
    }
    return 0;
}
