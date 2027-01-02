// range: 0x16E080 0x16E130
#include "common.h"

typedef struct {
    s32 time;
    s32 value;
} Slot;

typedef struct {
    u8 pad0[0x10];
    Slot flags[0x80];               /* 0x10 */
    Slot values[0x20];              /* 0x410 */
} Table;

typedef struct {
    s32 type;                       /* 0x0: 0 = flags, 1 = value */
    s32 index;                      /* 0x4 */
    s32 low;                        /* 0x8 */
    s32 high;                       /* 0xC */
} Record;

typedef struct {
    s32 count;
    s32 pad4[3];
    Record records[1];              /* 0x10 */
} RecordList;

static inline void SetFlags(Table *table, s32 index, s32 low, s32 high) {
    if (index >= 0 && index < 0x80) {
        table->flags[index].time = 0;
        table->flags[index].value = high | low;
    }
}

static inline void SetValue(Table *table, s32 index, s32 value) {
    if (index >= 0 && index < 0x20) {
        table->values[index].value = value;
        table->values[index].time = 0;
    }
}

/* Applies a list of saved records to the table's flag and value slots. */
void func_0016E080(Table *table, RecordList *list) {
    Record *rec;
    s32 i;

    if (list == NULL) {
        return;
    }
    rec = list->records;
    for (i = 0; i < list->count; i++, rec++) {
        if (rec->type == 0) {
            SetFlags(table, rec->index, rec->low, rec->high);
        } else if (rec->type == 1) {
            SetValue(table, rec->index, rec->high);
        }
    }
}
