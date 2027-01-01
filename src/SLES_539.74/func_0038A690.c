// range: 0x38A690 0x38A740
#include "common.h"

typedef struct Manager {
    u8 pad0[0x20];
    s16 ids[4]; /* 0x20 */
} Manager;

extern Manager D_004593D0 __attribute__((section(".data")));
extern s32 func_0037B770(Manager *manager, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern void func_0037BEC0(Manager *manager, s32 slot, s32 on);

inline void SetSlotId(Manager *manager, s32 slot, s32 id) {
    if (slot >= 0 && slot < 4) {
        manager->ids[slot] = id;
    }
}

/* Opens a slot for arg1, tags it with id and leaves it off; returns the slot or -1. */
s32 func_0038A690(s32 id, s32 arg1) {
    Manager *manager = &D_004593D0;
    s32 slot;

    if (manager) {
        slot = func_0037B770(manager, arg1, -1, 0, 0);
        SetSlotId(manager, slot, id);
        if (0 <= slot) {
            func_0037BEC0(manager, slot, 0);
        }
        return slot;
    }
    return -1;
}
