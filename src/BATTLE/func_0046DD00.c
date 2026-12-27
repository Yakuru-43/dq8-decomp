// range: 0x0046DD00 0x0046DD50
#include "common.h"

typedef struct {
    /* 0x000 */ u8 type;
    /* 0x001 */ u8 pad1[0x14F];
} Entry46DD00; /* size 0x150 */

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ Entry46DD00 entries[32];
} List46DD00;

s32 func_0046DD00(List46DD00 *list) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (list->entries[i].type != 0) {
            return 0;
        }
    }
    return 1;
}
