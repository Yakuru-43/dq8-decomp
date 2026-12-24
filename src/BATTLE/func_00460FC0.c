// range: 0x460FC0 0x460FF0
#include "common.h"

typedef struct {
    s32 unk0;
    u8 pad4[0xC];
} Entry;

extern Entry D_00485360[8];

void func_00460FC0(void) {
    Entry *entry = D_00485360;
    s32 i;

    for (i = 0; i < 8; i++, entry++) {
        entry->unk0 = 0;
    }
}
