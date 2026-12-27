// range: 0x16C5F0 0x16C660
#include "common.h"

typedef struct {
    u8 data[0x3558];
    s32 values[0xC0];           /* 0x3558 */
} FlagTable;

extern u32 func_0016B2F0(FlagTable *table, s32 kind, s32 index);  /* flags of an entry */

s32 func_0016C5F0(FlagTable *table, s32 index) {
    if (index >= 0 && index < 0xC0) {
        return (func_0016B2F0(table, 1, index) & 0x80000000) ? table->values[index] : 0;
    }
    return 0;
}
