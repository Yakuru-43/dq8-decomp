// range: 0x002DE880 0x002DE8E0
#include "common.h"

extern void func_002DE5B0(void *obj, void *item);

/* Hand every entry of a NULL-terminated list to func_002DE5B0. */
void func_002DE880(void **items, void *obj) {
    s32 i;

    for (i = 0; items[i] != NULL; i++) {
        func_002DE5B0(obj, items[i]);
    }
}
