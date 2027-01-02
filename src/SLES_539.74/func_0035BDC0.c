// range: 0x35BDC0 0x35BE70
#include "common.h"

typedef struct {
    u8 pad0[0xC];
    s16 id; /* 0xC */
} Gauge;

char *func_00181420(void);
s32 func_00201740(Gauge *, s32 *);
s32 func_002016A0(Gauge *);
s32 func_00204CD0(char *party, s32 id, s32 amount, s32 arg3, s32 current);

/* Real cost of `amount` for this gauge; 255 means "everything that is left". */
s32 func_0035BDC0(Gauge *gauge, s32 amount) {
    char *party = func_00181420();
    s32 cost = func_00204CD0(party, gauge->id, amount, 1, func_00201740(gauge, NULL));

    if (cost < 0) {
        cost = amount;
        if (func_002016A0(gauge) == 255) {
            return amount;
        }
        if (amount == 255) {
            cost = func_00201740(gauge, NULL);
            if (cost == 0) {
                cost = 1000;
            }
        }
    }
    return cost;
}
