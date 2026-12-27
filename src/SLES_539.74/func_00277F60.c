// range: 0x277F60 0x277FD0
#include "common.h"

typedef struct Motion Motion;

typedef struct MotionLink {
    struct MotionLink *next; /* 0x0 */
    Motion *motion;          /* 0x4 */
} MotionLink;

struct Motion {
    u8 unk0[0x2C];
    f32 length;           /* 0x2C */
    s32 looping;          /* 0x30 */
    u8 unk34[0x30];
    MotionLink *children; /* 0x64 */
};

/* Total length: its own plus the longest child's; -1 when one of them never ends. */
f32 func_00277F60(Motion *motion) {
    MotionLink *link;
    f32 longest;

    if (motion->looping != 0) {
        return -1.0f;
    }
    longest = 0.0f;
    for (link = motion->children; link != NULL; link = link->next) {
        Motion *child = link->motion;

        if (child->looping != 0) {
            return -1.0f;
        }
        if (child->length > longest) {
            longest = child->length;
        }
    }
    return longest + motion->length;
}
