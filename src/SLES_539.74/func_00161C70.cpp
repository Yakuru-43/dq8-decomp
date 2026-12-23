// range: 0x161C70 0x161CA0
#include "common.h"

extern "C" {

struct Entry {
    s8 name[0x48];
    s32 next;       /* 0x48: byte offset to the next entry */
};

/* Counts the entries before the one with an empty name. */
s32 func_00161C70(Entry *entry) {
    s32 count = 0;

    while ((entry->name[0] != 0) != false) {
        entry = (Entry *)((char *)entry + entry->next);
        count++;
    }
    return count;
}

}
