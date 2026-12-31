// range: 0x35CA40 0x35CAD0
#include "common.h"

typedef struct {
    u8 pad0[0x94];
    s32 base;
    s32 total;
    u8 pad9C[0x8];
    s16 bonus;
} Stat;

void func_0035CC80(Stat *);

/* Adds `percent` of the base value to the bonus and returns the change of the total. */
s32 func_0035CA40(Stat *stat, f32 percent) {
    s32 old = stat->total;

    func_0035CC80(stat);
    stat->bonus += (s16)(stat->base * percent / 100.0f);
    func_0035CC80(stat);
    return stat->total - old;
}
