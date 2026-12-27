// range: 0x38A4E0 0x38A550
#include "common.h"

typedef struct Manager {
    u8 pad0[0x20];
    s16 ids[4]; /* 0x20 */
} Manager;

extern Manager D_004593D0 __attribute__((section(".data")));
extern s32 func_0037B480(Manager *manager, s32 slot);

inline s32 FindSlot(Manager *manager, s32 id) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (manager->ids[i] == id) {
            return i;
        }
    }
    return -1;
}

s32 func_0038A4E0(s32 id) {
    Manager *manager = &D_004593D0;

    if (manager != NULL) {
        return func_0037B480(manager, FindSlot(manager, id));
    }
    return -1;
}
