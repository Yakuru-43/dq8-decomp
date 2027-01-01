// range: 0x207190 0x207240
#include "common.h"

s32 func_00207010(s32 table, s32 id, s32 count);
s32 func_00207240(s32 table, s32 index, s32 id);

/* Adds an item up to `count` times to a member, or to the bag (index 4); returns how many were added. */
s32 func_00207190(s32 table, s32 index, s32 id, s32 count) {
    s32 added;
    s32 i;
    s32 result;

    if (index != 4) {
        added = 0;
        for (i = 0; i < count; i++) {
            result = func_00207240(table, index, id);
            if (result <= 0) {
                break;
            }
            added += result;
            if (added >= count) {
                break;
            }
        }
        return added;
    }
    return func_00207010(table, id, count);
}
