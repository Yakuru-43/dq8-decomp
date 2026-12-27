// range: 0x2D41E0 0x2D4240
#include "common.h"

typedef struct Part {
    u8 unk0[0x28];
    u16 flags;
    u8 unk2A[0x6A];
} Part; /* 0x94 */

typedef struct PartList {
    s32 unk0;
    Part *parts;
    u8 unk8[0x10];
    s32 count;
} PartList;

void func_002D41E0(PartList *list, s32 index, s32 visible) {
    Part *part;

    if (index < 0) {
        return;
    }
    if (index >= list->count) {
        return;
    }
    part = &list->parts[index];
    if (visible != 0) {
        part->flags &= ~1;
    } else {
        part->flags |= 1;
    }
}
