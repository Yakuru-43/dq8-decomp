// range: 0x46DBD0 0x46DC40
#include "common.h"

typedef struct {
    /* 0x000 */ u8 type;
    u8 pad1[0x14F];
} Effect;

typedef struct {
    /* 0x00 */ s32 active;
    u8 pad4[0xC];
    /* 0x10 */ Effect effects[32];
} EffectManager;

s32 func_0046DBD0(EffectManager *manager) {
    s32 count;
    s32 i;

    if (manager->active == 0) {
        return 0;
    }
    count = 0;
    for (i = 0; i < 32; i++) {
        if (manager->effects[i].type != 0 && manager->effects[i].type == 25) {
            count++;
        }
    }
    return count <= 0;
}
