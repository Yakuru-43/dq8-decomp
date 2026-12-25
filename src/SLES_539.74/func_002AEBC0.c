// range: 0x2AEBC0 0x2AEC10
#include "common.h"

typedef struct {
    s32 id;
    s32 value;
} Entry;

typedef struct {
    s32 count;
    Entry entries[1];
} Table;

typedef struct {
    s32 field_0;
    Table *table;
} Owner;

/* Find the entry with this id. */
Entry *func_002AEBC0(Owner *owner, s32 id) {
    Table *table = owner->table;
    s32 i;

    if (table == NULL) {
        return NULL;
    }
    for (i = 0; i < table->count; i++) {
        if (id == table->entries[i].id) {
            return &table->entries[i];
        }
    }
    return NULL;
}
