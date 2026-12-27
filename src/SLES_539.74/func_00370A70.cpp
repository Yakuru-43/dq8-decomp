// range: 0x370A70 0x370AD0
#include "common.h"

struct Entry {
    s32 id;
    s32 value;
};

struct StateInfo {
    u8 pad_00[0x14];
    Entry *entries; /* 0x14 */
};

struct State {
    StateInfo *info; /* 0x0 */
};

struct Machine {
    u8 pad_00[0xC];
    State *current; /* 0xC */
};

inline bool IsNull(Entry *entry) { return (entry != NULL) ^ 1; }

extern "C" {
/* Finds an entry of the current state by id, in a list ended by a negative id. */
Entry *func_00370A70(Machine *machine, s32 id) {
    if (machine->current != NULL) {
        Entry *entry = machine->current->info->entries;
        for (;;) {
            if (IsNull(entry)) {
                break;
            }
            if (entry->id <= -1) {
                break;
            }
            if (entry->id == id) {
                return entry;
            }
            entry++;
        }
    } else {
        return NULL;
    }
    return NULL;
}
}
