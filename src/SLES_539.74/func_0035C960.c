// range: 0x35C960 0x35C9F0
#include "common.h"

typedef struct {
    u8 pad0[0x88];
    s16 base;
    s16 total;
    u8 pad8C[0x16];
    s16 bonus;
} Stat;

void func_0035CE50(Stat *);

/* Adds `percent` of the base value to the bonus and returns the change of the total. */
s32 func_0035C960(Stat *stat, f32 percent) {
    s32 old = stat->total;

    func_0035CE50(stat);
    stat->bonus += (s16)(stat->base * percent / 100.0f);
    func_0035CE50(stat);
    return stat->total - old;
}
