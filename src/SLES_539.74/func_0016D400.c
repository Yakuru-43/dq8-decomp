// range: 0x16D400 0x16D470
#include "common.h"

extern s32 func_0016B7E0(void *table, s32 kind, s32 index);
extern u32 func_0016B2F0(void *table, s32 kind, s32 index);  /* flags of an entry */

u8 func_0016D400(void *table, s32 index) {
    if (func_0016B7E0(table, 1, index) == 0) {
        return 0;
    }
    return ((func_0016B2F0(table, 1, index) & 0x10) != 0) ^ 1;
}
