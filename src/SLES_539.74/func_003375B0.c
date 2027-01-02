// range: 0x3375B0 0x337660
#include "common.h"

typedef struct {
    /* 0x000 */ void *pool;
    /* 0x004 */ u8 pad4[0x210];
    /* 0x214 */ s32 *serial;
} DrawList;

void *func_003617B0(void *, s32, s32);
void func_00337660(DrawList *, void *, void *, s32);
void func_00300CB0(s32, char *, s32);
extern char D_003D2940[] __attribute__((section(".data")));

/* Allocates an item from the list's pool and sets it up from a source. */
void *func_003375B0(DrawList *list, void *source, s32 arg2, s32 arg3, s32 append) {
    void *item;

    if (source != NULL) {
        (*list->serial)++;
        item = func_003617B0(list->pool, arg2, arg3);
        if (item != NULL) {
            func_00337660(list, item, source, append);
            return item;
        }
    } else {
        return NULL;
    }
    func_00300CB0(0, D_003D2940, 476);
    return NULL;
}
