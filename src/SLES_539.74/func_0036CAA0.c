// range: 0x36CAA0 0x36CB40
#include "common.h"

typedef struct {
    char pad0[0x14];
    s16 unk14;
} Unit;

typedef struct {
    char pad0[0x4D];
    s8 unk4D;
    char pad4E[0x2];
    s8 kind;
    char pad51[0x1];
    s16 id;
} Work;

extern void func_003634C0(Work *work);
extern s32 func_0035E590(Unit *unit);
extern void func_00364130(s32 id, Work *work, s32 kind);
extern void func_00363480(Work *work);

/* Resets work for the given id and unit; useLevel also copies the unit's value at 0x14. */
void func_0036CAA0(s32 id, Unit *unit, Work *work, s32 useLevel) {
    s32 kind;

    if (work == NULL) {
        return;
    }
    func_003634C0(work);
    kind = 0;
    if (unit != NULL) {
        kind = func_0035E590(unit);
    }
    work->kind = kind;
    work->id = id;
    func_00364130(id, work, kind);
    func_00363480(work);
    if (useLevel != 0 && unit != NULL && unit->unk14 > 0) {
        work->unk4D = unit->unk14;
    }
}
