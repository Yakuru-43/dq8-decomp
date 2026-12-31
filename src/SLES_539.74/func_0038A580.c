// range: 0x38A580 0x38A600
#include "common.h"

typedef struct Manager {
    u8 pad0[0x20];
    s16 ids[4]; /* 0x20 */
} Manager;

extern Manager D_004593D0 __attribute__((section(".data")));
extern s32 func_0037B620(Manager *manager, s32 arg1, s32 arg2, s32 arg3, f32 scale);
extern void func_0037BEC0(Manager *manager, s32 slot, s32 on);

inline void SetSlotId(Manager *manager, s32 slot, s32 id) {
    if (slot >= 0 && slot < 4) {
        manager->ids[slot] = id;
    }
}

void func_0038A580(s32 id, s32 arg1, s32 arg2) {
    Manager *manager = &D_004593D0;
    s32 slot;

    if (manager != NULL) {
        slot = func_0037B620(manager, arg1, 0, arg2, 1.0f);
        SetSlotId(manager, slot, id);
        func_0037BEC0(manager, slot, 1);
    }
}
