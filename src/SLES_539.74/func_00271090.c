// range: 0x271090 0x2710B0
#include "common.h"

typedef union EntryId {
    u32 raw;
    struct {
        u16 index;
        u16 key;
    } part;
} EntryId;

extern void func_00271000(void *obj, EntryId id, s32 flags);

void func_00271090(void *obj, u32 raw) {
    EntryId id;

    id.raw = raw;
    func_00271000(obj, id, 0x14);
}
