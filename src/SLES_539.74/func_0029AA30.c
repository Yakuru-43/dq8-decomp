// range: 0x29AA30 0x29AAE0
#include "common.h"

typedef struct {
    char pad0[0x20];
    s32 flags;
} Action;

typedef struct {
    char pad0[0x278];
    s32 flags;
    char pad27C[0xC];
    Action *action;
} Status;

typedef struct {
    char pad0[0xE0];
    Status status;
} Unit;

extern s32 func_0029A960(void *arg0, Unit *unit);

/* can the unit still use its current action in its present state? */
s32 func_0029AA30(void *arg0, Unit *unit) {
    Status *status;
    Action *action;

    if (unit == NULL) {
        return 1;
    }
    status = &unit->status;
    action = status->action;
    if (action == NULL) {
        return 1;
    }
    if ((action->flags & 2) && (status->flags & 0x58)) {
        return func_0029A960(arg0, unit);
    }
    if ((action->flags & 4) && (status->flags & 0x60)) {
        return func_0029A960(arg0, unit);
    }
    if (status->flags & 0x40) {
        return func_0029A960(arg0, unit);
    }
    return 1;
}
