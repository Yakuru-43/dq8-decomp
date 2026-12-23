// range: 0x15E020 0x15E050
#include "common.h"

extern "C" {

extern char *D_003E0298;
extern f32 func_0013D340(f32 *, f32 *);

inline char *GetCurrent(void) {
    if (D_003E0298 != 0) {
        return *(char **)(D_003E0298 + 0xF20);
    }
    return 0;
}

/* Distance from pos to the current object's position. */
f32 func_0015E020(f32 *pos) {
    return func_0013D340(pos, (f32 *)(GetCurrent() + 0x170));
}

}
