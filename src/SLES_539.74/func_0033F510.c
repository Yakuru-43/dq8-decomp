// range: 0x33F510 0x33F590
#include "common.h"

typedef struct {
    s16 id;
    s16 kind;
    u8 pad4[8];
} Entry;

typedef struct {
    u8 pad[0x20];
    s32 count;
    Entry *base;
} SearchStruct;

Entry *func_0033F510(SearchStruct *arg0, s32 id, s32 kind) {
    s32 i;
    Entry *p;

    for (i = 0; i < arg0->count; i++) {
        p = &arg0->base[i];
        if (p->id == id && (p->kind < 0 || (p->kind >= 0 && p->kind == kind))) {
            return p;
        }
    }
    return NULL;
}
