// range: 0x46E4D0 0x46E510
#include "common.h"

typedef struct {
    char pad0[0xD];
    s8 used;
    char padE[0x12];
} Slot;

typedef struct {
    char pad0[0x2A1C];
    Slot slots[24];
} BattleWork;

/* First free slot, or NULL. */
Slot *func_0046E4D0(BattleWork *work) {
    s32 i;

    for (i = 0; i < 24; i++) {
        if (work->slots[i].used == 0) {
            return &work->slots[i];
        }
    }
    return NULL;
}
