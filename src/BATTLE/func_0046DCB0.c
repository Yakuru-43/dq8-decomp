// range: 0x0046DCB0 0x0046DD00
#include "common.h"

typedef struct {
    /* 0x000 */ u8 type;
    /* 0x001 */ u8 pad1[0x14F];
} Entry46DCB0; /* size 0x150 */

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ Entry46DCB0 entries[32];
} List46DCB0;

s32 func_0046DCB0(List46DCB0 *list, s32 type) {
    s32 count = 0;
    s32 i;

    for (i = 0; i < 32; i++) {
        if (list->entries[i].type != 0 && list->entries[i].type == type) {
            count++;
        }
    }
    return count;
}
