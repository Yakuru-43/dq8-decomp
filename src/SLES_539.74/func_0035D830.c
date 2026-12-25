// range: 0x35D830 0x35D880
#include "common.h"

typedef struct {
    u8 pad0[0x60];
    s16 level;
    u8 pad62[0x3A];
    s32 flags;
} Unit;

f32 func_0035D830(Unit *unit, Unit *target) {
    if (target != 0) {
        s32 level = target->level;
        f32 rate = 0.0f;

        if ((unit->flags & 0x10) && unit->level >= level + 10) {
            rate = 0.5f;
        }
        return rate;
    }
    return 0.0f;
}
