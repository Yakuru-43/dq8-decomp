// range: 0x371050 0x3710B0
#include "common.h"

typedef struct {
    /* 0x00 */ char pad_00[0x8];
    /* 0x08 */ s16 x[2];
    /* 0x0C */ s16 y[2];
} S_stats;

typedef struct {
    /* 0x00 */ char pad_00[0x18];
    /* 0x18 */ S_stats *stats;
} S_owner;

/* Sets the pair of values number index (0 or 1), if the owner has any. */
void func_00371050(S_owner *owner, s32 index, s32 x, s32 y) {
    if (owner->stats == 0) {
        return;
    }
    if (index == 0) {
        owner->stats->x[0] = x;
        owner->stats->y[0] = y;
    }
    if (index == 1) {
        owner->stats->x[1] = x;
        owner->stats->y[1] = y;
    }
}
