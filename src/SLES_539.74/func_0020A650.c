// range: 0x20A650 0x20A710
#include "common.h"

typedef struct {
    /* 0x00 */ char pad00[0xC];
    /* 0x0C */ s32 value;
    /* 0x10 */ char pad10[0xB0];
} Entry;

typedef struct {
    /* 0x0000 */ char pad0000[0x55F4];
    /* 0x55F4 */ s8 skip;
    /* 0x55F5 */ char pad55F5[0x13];
    /* 0x5608 */ s32 pending;
    /* 0x560C */ char pad560C[4];
    /* 0x5610 */ Entry entries[3];
    /* 0x5850 */ char pad5850[0x24];
    /* 0x5874 */ s32 current;
} Work;

extern char D_003C7640[];
void DebugPrintf(const char *fmt, ...);

static inline Entry *CurrentEntry(Work *work) {
    s32 index = work->current;

    if (index < 0) {
        return NULL;
    }
    return &work->entries[index];
}

static inline s32 IsChanged(Entry *entry, s32 value) {
    if (value < 0) {
        return 0;
    }
    return value != entry->value;
}

/* Does `value` differ from the current entry's? A set skip flag is consumed. */
s32 func_0020A650(Work *work, s32 value) {
    if (work->skip != 0) {
        work->skip = 0;
        return 0;
    }
    if (work->pending > -1) {
        DebugPrintf(D_003C7640, value, work->pending);
        work->pending = -1;
    }
    if (!IsChanged(CurrentEntry(work), value)) {
        return 0;
    }
    return 1;
}
