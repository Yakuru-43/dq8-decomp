// range: 0x35A770 0x35A7E0
#include "common.h"

typedef struct {
    u8 pad0[0x28];
    u16 unk28;
} Entry;

extern u8 D_0042CDB0[];
Entry *func_00298520(void *table, s32 key);

s32 func_0035A770(s32 key) {
    s32 value = 0;
    Entry *entry = func_00298520(D_0042CDB0, key);

    if (entry != NULL) {
        value = entry->unk28;
    }
    if (value <= 0) {
        value = key * 1000;
    }
    return value;
}
