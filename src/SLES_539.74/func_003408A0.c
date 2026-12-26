// range: 0x3408A0 0x3408D0
#include "common.h"

typedef struct {
    u8 pad0[0x3C];
    s32 count;
    s32 index;
} Sequence;

/* Is the current entry the last one? */
s32 func_003408A0(Sequence *seq) {
    if (seq->count == 0) {
        return 0;
    }
    return seq->index == seq->count - 1;
}
