// range: 0x1D59C0 0x1D5A10
#include "common.h"

typedef struct {
    s32 id;
    s32 unk4;
} Entry;

typedef struct {
    u8 unk0[0xC];
    s32 entriesOffset;
    s32 entryCount;
} Header;

typedef struct {
    u8 unk0[0x44];
    Header *header;
} Owner;

s32 func_001D59C0(Owner *owner, s32 id) {
    Header *header = owner->header;
    Entry *entry = (Entry *)((u8 *)header + header->entriesOffset);
    s32 count = header->entryCount;
    s32 i;

    for (i = 0; i < count; i++, entry++) {
        if (entry->id == id) {
            return 1;
        }
    }
    return 0;
}
