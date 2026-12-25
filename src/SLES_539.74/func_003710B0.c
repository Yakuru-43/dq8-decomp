// range: 0x3710B0 0x371100
#include "common.h"

typedef struct {
    /* 0x00 */ char pad_00[0x8];
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
} S_stats;

typedef struct {
    /* 0x00 */ char pad_00[0x18];
    /* 0x18 */ S_stats *stats;
} S_owner;

void func_003710B0(S_owner *owner, s32 index, s32 value) {
    if (owner->stats == 0) {
        return;
    }
    if (index == 0) {
        owner->stats->unk_08 = value;
    }
    if (index == 1) {
        owner->stats->unk_0A = value;
    }
}
