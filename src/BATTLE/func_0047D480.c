// range: 0x47D480 0x47D490
#include "common.h"

typedef struct {
    char pad0[0x2E18];
    s32 unk2E18;
} BattleWork;

extern BattleWork *D_003E1BD0;

s32 func_0047D480(void) {
    D_003E1BD0->unk2E18 = 0;
    return 0;
}
