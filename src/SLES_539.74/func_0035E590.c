// range: 0x35E590 0x35E5E0
#include "common.h"

typedef struct {
    char pad0[0x10];
    s16 kind;
} Unit;

s32 func_0035E590(Unit *unit) {
    s32 kind = unit->kind;

    switch (kind) {
    case 1:
    case 0:
        return 0;
    default:
        if (kind >= 2 && kind <= 5) {
            return 1;
        }
        return 0;
    }
}
