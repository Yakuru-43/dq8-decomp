// range: 0x350630 0x350670
#include "common.h"

typedef struct {
    s32 id;
} Entry;

void func_0016A230(void *arg0, s32 id, s32 arg2);
void func_00350670(Entry *entry);

void func_00350630(void *arg0, Entry *entry) {
    if (arg0 == NULL) {
        return;
    }
    if (entry == NULL) {
        return;
    }
    func_0016A230(arg0, entry->id, 0);
    func_00350670(entry);
}
