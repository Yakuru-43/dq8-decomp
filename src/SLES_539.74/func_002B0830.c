// range: 0x2B0830 0x2B08E0
#include "common.h"

typedef struct {
    u16 id;
    u16 first;
    u16 count;
} Group;

typedef struct {
    u8 pad0[0x10];
    s32 groupCount;
    Group *groups;
} Owner;

/* Binary search of the group with this id: its first index, and its count in *count. */
s32 func_002B0830(Owner *owner, s32 id, s32 *count) {
    Group *groups;
    s32 low;
    s32 high;
    s32 mid;

    *count = 0;
    groups = owner->groups;
    if (groups == NULL || owner->groupCount == 0) {
        return 0;
    }
    high = owner->groupCount - 1;
    low = 0;
    while (low < high) {
        mid = (low + high) / 2;
        if (groups[mid].id < id) {
            low = mid + 1;
        } else {
            high = mid;
        }
    }
    if (id == groups[low].id) {
        *count = groups[low].count;
        return owner->groups[low].first;
    }
    return 0;
}
