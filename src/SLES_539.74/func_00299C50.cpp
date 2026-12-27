// range: 0x299C50 0x299CB0
#include "common.h"

struct Entry {
    s64 lo;
    s64 hi;
    s64 mask;
    s64 value;
};

extern "C" {
extern const Entry D_003CB410[] __attribute__((section(".data")));
s64 func_0035E320(void *unit);

bool func_00299C50(void *owner, void *unit, u8 index) {
    const Entry *entry = &D_003CB410[index];
    bool hit = false;

    s64 flags = func_0035E320(unit);
    if (entry->value == (flags & entry->mask)) {
        hit = true;
    }
    return hit;
}
}
