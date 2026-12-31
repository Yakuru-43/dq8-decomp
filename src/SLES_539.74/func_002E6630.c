// range: 0x2E6630 0x2E66D0
#include "common.h"

typedef struct {
    s32 first;
    s32 second;
} Pair;

typedef struct {
    /* 0x0000 */ u8 pad_0000[0xFC];
    /* 0x00FC */ s32 lineHeight;
    /* 0x0100 */ u8 pad_0100[0x109C];
    /* 0x119C */ s32 top;
    /* 0x11A0 */ u8 pad_11A0[0x40];
    /* 0x11E0 */ s32 hasIndent;
    /* 0x11E4 */ u8 pad_11E4[0x49C];
    /* 0x1680 */ s32 indent[20];
    /* 0x16D0 */ Pair pairs[20];
    /* 0x1770 */ u8 used[20];
    /* 0x1784 */ u8 pad_1784[0x64];
    /* 0x17E8 */ s32 spacing[20];
} Table;

static inline s32 IsUsed(Table *table, s32 index) {
    if (index < 0) {
        return 0;
    }
    if (index >= 20) {
        return 0;
    }
    return table->used[index];
}

static inline s32 SumHeights(Table *table, s32 count) {
    s32 sum;
    s32 i;

    sum = 0;
    for (i = 0; i < count; i++) {
        sum += table->lineHeight;
        sum += table->spacing[i];
    }
    return sum;
}

/* Position of a line: the one set by hand, or the one from the layout. */
void func_002E6630(Table *table, s32 index, s32 *outX, s32 *outY) {
    s32 x;
    s32 y;

    if (IsUsed(table, index) == 0) {
        x = 0;
        if (table->hasIndent != 0) {
            x += table->indent[index];
        }
        y = SumHeights(table, index);
        y += table->top;
    } else {
        x = table->pairs[index].first;
        y = table->pairs[index].second;
    }
    *outX = x;
    *outY = y;
}
