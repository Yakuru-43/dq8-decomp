// range: 0x45F000 0x45F040
#include "common.h"

typedef struct Msg {
    s16 kind; /* 0x00, 0 = free slot */
    u8 pad02[0x4E];
} Msg;

extern Msg *D_003E1B64;

/* Number of used entries among the 16 message slots. */
s32 func_0045F000(void) {
    Msg *msg = D_003E1B64;
    s32 count;
    s32 i;

    if (msg == NULL) {
        return 0;
    }
    count = 0;
    for (i = 0; i < 16; i++) {
        if (msg->kind != 0) {
            count++;
        }
        msg++;
    }
    return count;
}
