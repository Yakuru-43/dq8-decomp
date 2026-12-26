// range: 0x207A20 0x207A50
#include "common.h"

typedef struct {
    /* 0x00 */ char pad00[0x10];
    /* 0x10 */ s16 level;
} LevelOwner;

s32 func_00207A20(LevelOwner *owner, s32 delta) {
    s32 level = owner->level + delta;

    if (level < 0) {
        level = 0;
    }
    if (level > 0x62) {
        level = 0x62;
    }
    owner->level = level;
    return owner->level;
}
