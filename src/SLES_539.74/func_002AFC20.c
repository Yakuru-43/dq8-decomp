// range: 0x2AFC20 0x2AFC80
#include "common.h"

typedef union {
    u128 q;
    struct {
        f32 x, y, z, w;
    } v;
} Vec;

typedef struct {
    /* 0x00 */ s32 id;
    /* 0x04 */ u8 unk4[0xC];
    /* 0x10 */ f32 x;
    /* 0x14 */ f32 y;
    /* 0x18 */ f32 z;
    /* 0x1C */ f32 angle;
} Entry; /* size 0x20 */

typedef struct {
    /* 0x00 */ u8 unk0[0xC];
    /* 0x0C */ s32 count;
    /* 0x10 */ Entry entries[1];
} Table;

void func_002AFC20(Table *table, Vec *out, s32 id) {
    s32 i;

    out->q = 0;
    for (i = 0; i < table->count; i++) {
        if (id == table->entries[i].id) {
            out->v.x = table->entries[i].x;
            out->v.y = table->entries[i].y;
            out->v.z = table->entries[i].z;
            out->v.w = 1.0f;
            break;
        }
    }
}
