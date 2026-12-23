// range: 0x23E680 0x23E6A0
#include "common.h"

typedef struct Screen {
    u8 pad0[8];
    s32 state;
} Screen;

extern Screen *D_003E0B24;

s32 func_0023E680(void) {
    switch (D_003E0B24->state) {
    case 0:
        return 0;
    default:
        return 0;
    }
}
