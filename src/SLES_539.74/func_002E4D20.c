// range: 0x2E4D20 0x2E4D90
#include "common.h"

typedef struct Range {
    f32 start;
    f32 end;
} Range;

typedef struct RangeTable {
    Range ranges[20];
} RangeTable;

typedef struct Object {
    char unk_000[0x16C];
    Range range;
} Object;

extern Range D_003ACC40[20];

void func_002E4D20(Object *obj, s32 index) {
    RangeTable table;

    if (index >= 0) {
        table = *(RangeTable *)D_003ACC40;
        obj->range.start = table.ranges[index].start;
        obj->range.end = table.ranges[index].end;
    } else {
        obj->range.start = -1.0f;
        obj->range.end = -1.0f;
        return;
    }
}
