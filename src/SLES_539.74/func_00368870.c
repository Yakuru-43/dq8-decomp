// range: 0x368870 0x368890
#include "common.h"

typedef struct {
    u8 data[0x1F18];
} Entry;

typedef struct {
    u8 pad0[0xC];
    Entry *entries;
} Owner;

extern s32 func_002F60A0(Entry *entry);

s32 func_00368870(Owner *owner, s32 index) {
    return func_002F60A0(&owner->entries[index]);
}
