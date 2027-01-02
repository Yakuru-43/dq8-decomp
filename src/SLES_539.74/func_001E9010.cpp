// range: 0x1E9010 0x1E90D0
#include "common.h"

struct Table {
    f32 speed;
    s32 count;
    s32 data;
    s32 unkC[5];

    Table() {}
};

struct Motion {
    Motion *next;
    s32 unk4;
    s32 unk8;
    s32 id;                         /* 0xC */
    Table table;                    /* 0x10 */
};

struct Item {
    u8 unk0[0x48];
    Motion *source;                 /* 0x48 */
};

extern "C" {

Table *func_001E8030(Item *item, s32 id, s32 heap, s32 arg3);

/* Gives dst the motions of src: copies made in the heap, or the same list without one. */
void func_001E9010(Item *src, Item *dst, s32 heap) {
    Motion *motion;
    Table *table;

    if (heap != 0) {
        for (motion = src->source; motion != NULL; motion = motion->next) {
            table = func_001E8030(dst, motion->id, heap, motion->unk8);
            if (table != NULL) {
                Table *from = &motion->table;

                *table = *from;
            }
        }
    } else {
        dst->source = src->source;
    }
}

}
