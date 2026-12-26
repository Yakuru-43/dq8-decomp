// range: 0x3353F0 0x335420
#include "common.h"

typedef struct {
    s32 words[34];
} Block88;

typedef struct {
    u8 pad0[0xDEC];
    Block88 block;
} BlockOwner;

void func_003353F0(Block88 *dst, BlockOwner *owner) {
    *dst = owner->block;
}
