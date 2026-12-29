// range: 0x0021FE50 0x0021FED0
#include "common.h"

typedef struct {
    s8 active;
    u8 unk1[0x43];
    s16 unk44;
    s16 unk46;
    s16 amount;
} Counter;

extern void func_002642B0(s32 step);

void func_0021FE50(Counter *counter, s32 amount) {
    if (counter->active == 0) {
        counter->amount = amount;
        counter->active = 1;
        counter->unk44 -= (s16)amount;
        if (counter->unk44 <= 0) {
            counter->unk44 = 0;
        }
        counter->unk46 -= (s16)amount;
        if (counter->unk46 <= 0) {
            counter->unk46 = 0;
        }
        func_002642B0(-0x4C);
        return;
    }
}
