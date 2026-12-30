// range: 0x2D4150 0x2D41E0
#include "common.h"

typedef struct PartList {
    s32 unk0;
    void *first;
} PartList;

void *func_002DDF10(void *);
void *func_002DDEF0(void *);
s32 func_002D3EC0(s32 *, s32);

/* Finds the part with an id in a list. */
s32 *func_002D4150(PartList *list, s32 id) {
    void *node;
    s32 *part;

    if (id != 0) {
        for (node = list->first; node != NULL; node = func_002DDEF0(node)) {
            part = func_002DDF10(node);
            if (part == NULL) {
                break;
            }
            if (func_002D3EC0(part, id) != 0) {
                return part;
            }
        }
        return NULL;
    }
    return NULL;
}
