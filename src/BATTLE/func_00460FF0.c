// range: 0x460FF0 0x461030
#include "common.h"

typedef struct {
    s16 id;
    u8 pad2[0xA];
} Unk482B70;

extern Unk482B70 D_00482B70[5];

/* The table entry with this id, or NULL. */
Unk482B70 *func_00460FF0(s32 id) {
    Unk482B70 *entry = D_00482B70;
    s32 i;

    for (i = 0; i < 5; i++, entry++) {
        if (entry->id == id) {
            return entry;
        }
    }
    return NULL;
}
