// range: 0x0023A7A0 0x0023A820
#include "common.h"

struct ScriptArg {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
    } value;
};

struct Event {
    /* 0x00 */ u8 pad0[0xA8];
    /* 0xA8 */ s32 unitId;
};

struct Unit {
    /* 0x000 */ u8 pad0[0x4FC];
    /* 0x4FC */ s32 motion;
};

extern void *D_003E0B1C;
extern struct Event *D_003E0B24;

struct Unit *func_0016D5B0(void *world, s32 id);
void func_001735C0(s32 motion, s32 id, s32 arg2);

/* Script command: starts a motion on the unit the current event is about. */
s32 func_0023A7A0(struct ScriptArg *args) {
    s32 id = D_003E0B24->unitId;
    struct Unit *unit;
    s32 motion;

    if (id <= -1) {
        return 0;
    }
    unit = func_0016D5B0(D_003E0B1C, id);
    if (unit == NULL) {
        return 0;
    }
    motion = unit->motion;
    func_001735C0(motion, args->type == 1 ? (s32)args->value.f : args->value.i, 0);
    return 1;
}
