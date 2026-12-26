// range: 0x1CCE70 0x1CCEA0
#include "common.h"

typedef struct {
    s32 id;
    s32 data[11];
} Entry;

typedef struct {
    s32 unk0;
    s32 key;
} Object;

s32 func_0012A970(Entry *entry, s32 key);
s32 func_0012B798(s32 id);

s32 func_001CCE70(Object *obj) {
    Entry entry;
    s32 result = func_0012A970(&entry, obj->key);

    if (!result) {
        result = 0;
    } else {
        result = func_0012B798(entry.id);
    }
    return result;
}
