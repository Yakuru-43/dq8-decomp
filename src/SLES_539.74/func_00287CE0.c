// range: 0x287CE0 0x287D90
#include "common.h"

typedef struct Part {
    char data[0x170];
} Part;

typedef struct PartList {
    char pad0[0x204];
    s32 count;
    Part *parts;
} PartList;

void func_0028D720(Part *part);

static inline Part *GetPart(PartList *list, s32 index) {
    if (list->parts == NULL || list->count == 0) {
        return NULL;
    }
    if (index < 0 || index >= list->count) {
        return NULL;
    }
    return &list->parts[index];
}

void func_00287CE0(PartList *list) {
    s32 i;

    for (i = 0; i < list->count; i++) {
        Part *part = GetPart(list, i);
        if (part == NULL) {
            break;
        }
        func_0028D720(part);
    }
}
