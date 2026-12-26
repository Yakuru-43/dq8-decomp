// range: 0x2A1A70 0x2A1AD0
#include "common.h"

typedef struct {
    s32 id;
    u8 pad4[0xBC];
} Record;

extern Record *D_003E0E78;

/* Are all the records free or have id 3 or 4? */
s32 func_002A1A70(void) {
    Record *record = D_003E0E78;
    s32 i;

    for (i = 0; i < 45; i++, record++) {
        if (record->id != 0 && record->id != 3 && record->id != 4) {
            return 0;
        }
    }
    return 1;
}
