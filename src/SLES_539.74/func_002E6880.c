// range: 0x2E6880 0x2E68D0
#include "common.h"

typedef struct {
    s32 first;
    s32 second;
} Pair;

typedef struct {
    /* 0x0000 */ u8 pad_0000[0x16D0];
    /* 0x16D0 */ Pair pairs[20];
    /* 0x1770 */ u8 used[20];
} Table;

static inline void SetUsed(Table *table, s32 index, u8 used) {
    if (index < 0) {
        return;
    }
    if (index >= 20) {
        return;
    }
    table->used[index] = used;
}

void func_002E6880(Table *table, s32 index, s32 first, s32 second) {
    if (index < 0) {
        return;
    }
    if (index >= 20) {
        return;
    }
    table->pairs[index].first = first;
    table->pairs[index].second = second;
    SetUsed(table, index, 1);
}
