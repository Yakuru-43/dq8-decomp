// range: 0x0046DE70 0x0046DED0
#include "common.h"

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 name;
    /* 0x08 */ u8 pad8[0x4];
    /* 0x0C */ s8 state;
    /* 0x0D */ s8 used;
    /* 0x0E */ u8 padE[0x12];
} Entry46DE70;

typedef struct {
    /* 0x0000 */ u8 pad0[0x2A1C];
    /* 0x2A1C */ Entry46DE70 entries[24];
} Table46DE70;

s32 func_0046DE70(Table46DE70 *table) {
    s32 i;

    for (i = 0; i < 24; i++) {
        if (table->entries[i].used != 0 && table->entries[i].state != 3) {
            return 1;
        }
    }
    return 0;
}
