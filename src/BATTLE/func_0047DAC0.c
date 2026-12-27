// range: 0x0047DAC0 0x0047DB20
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[6];
    /* 0x06 */ s16 id;
    /* 0x08 */ u8 pad8[0x98];
} Unit; /* 0xA0 */

typedef struct {
    /* 0x00 */ u8 pad0[0x44];
    /* 0x44 */ s16 count;
    /* 0x48 */ Unit *units;
} UnitList;

typedef struct {
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ UnitList list;
} Args;

extern void func_00473490(void *, s32 *, s32);

s32 func_0047DAC0(void *self, Args *args) {
    s32 ids[32];
    UnitList *list = &args->list;
    s32 i;

    for (i = 0; i < list->count; i++) {
        ids[i] = list->units[i].id;
    }
    func_00473490(self, ids, list->count);
    return 0;
}
