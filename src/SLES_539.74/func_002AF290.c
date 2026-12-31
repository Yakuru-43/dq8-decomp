// range: 0x2AF290 0x2AF320
// flags: -flag divbyzerocheck
// (the original guards the divide with bnez + break 0, 7: #pragma divbyzerocheck)
#include "common.h"

typedef struct {
    /* 0x00 */ u16 id;
    /* 0x02 */ u16 group;
} IdGroup;

typedef struct {
    /* 0x00 */ u8 group;
    /* 0x01 */ u8 value;
} GroupValue;

typedef struct {
    /* 0x00 */ u8 unk0[0x28];
    /* 0x28 */ u32 groupCount;
    /* 0x2C */ u8 unk2C[4];
    /* 0x30 */ u32 idCount;
} Header;

typedef struct {
    /* 0x00 */ Header *header;
    /* 0x04 */ void *entries;
    /* 0x08 */ GroupValue *groups;
    /* 0x0C */ IdGroup *ids;
} Table;

/* Value of the group an id belongs to (id / 100 unless listed), or -1. */
s32 func_002AF290(Table *table, s32 id) {
    s32 group = id / 100;
    u32 count = table->header->idCount;
    u32 i;

    for (i = 0; i < count; i++) {
        IdGroup *entry = &table->ids[i];
        if (entry->id == id) {
            group = entry->group;
            break;
        }
    }
    count = table->header->groupCount;
    for (i = 0; i < count; i++) {
        GroupValue *entry = &table->groups[i];
        if (entry->group == group) {
            return entry->value;
        }
    }
    return -1;
}
