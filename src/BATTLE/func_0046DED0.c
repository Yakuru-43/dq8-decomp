// range: 0x0046DED0 0x0046DF30
#include "common.h"

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 name;
    /* 0x08 */ u8 pad8[0x4];
    /* 0x0C */ s8 state;
    /* 0x0D */ s8 used;
    /* 0x0E */ u8 padE[0x12];
} Entry46DED0;

typedef struct {
    /* 0x0000 */ u8 pad0[0x2A1C];
    /* 0x2A1C */ Entry46DED0 entries[24];
} Table46DED0;

s32 func_0046DED0(Table46DED0 *table) {
    s32 i;

    for (i = 0; i < 24; i++) {
        if (table->entries[i].used != 0 && table->entries[i].state == 2) {
            return 1;
        }
    }
    return 0;
}
