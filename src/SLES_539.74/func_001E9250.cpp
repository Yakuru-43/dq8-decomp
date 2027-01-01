// range: 0x1E9250 0x1E9300
#include "common.h"

struct Record {
    char name[0x30];
};

struct RecordTable {
    s32 unk0;
    s32 count;
    Record *records;
};

inline bool IsSameName(const char *a, const char *b) {
    if (*a != *b) {
        return false;
    }
    while (*a != 0 || *b != 0) {
        s8 c = *a;
        if (c != *b) {
            return false;
        }
        a++;
        b++;
    }
    return true;
}

extern "C" {

/* Index of the record called `name`, or -1. */
s32 func_001E9250(RecordTable *table, const char *name) {
    if (name == NULL) {
        return -1;
    }
    if (table->records == NULL) {
        return 0;
    }
    for (s32 i = 0; i < table->count; i++) {
        if (IsSameName(table->records[i].name, name)) {
            return i;
        }
    }
    return -1;
}

}
