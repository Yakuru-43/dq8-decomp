// range: 0x2E19C0 0x2E1A00
#include "common.h"

typedef struct {
    u16 value;
    u8 key;                    /* 0 ends the table */
    u8 pad3;
} KeyEntry;

extern KeyEntry D_003AC0B0[];

u16 func_002E19C0(u8 key) {
    KeyEntry *entry = D_003AC0B0;
    u8 entryKey;

    while ((entryKey = entry->key) != 0) {
        if (key == entryKey) {
            return entry->value;
        }
        entry++;
    }
    return 0;
}
