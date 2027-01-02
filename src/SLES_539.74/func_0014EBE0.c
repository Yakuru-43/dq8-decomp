// range: 0x14EBE0 0x14ECA0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad_00[0x40];
    /* 0x40 */ s32 state;
    /* 0x44 */ s32 field_44;
    /* 0x48 */ u8 pad_48[9];
    /* 0x51 */ u8 field_51;
} Part;

typedef struct {
    /* 0x00 */ u8 pad_00[8];
    /* 0x08 */ s32 field_08;
    /* 0x0C */ s32 field_0C;
    /* 0x10 */ s32 field_10;
    /* 0x14 */ s32 field_14;
    /* 0x18 */ s32 field_18;
    /* 0x1C */ s32 field_1C;
} Motion;

extern s32 func_0014CD60(void *model);
extern Part *func_0014CD10(void *model, s32 index);
extern void func_0014CB70(void *iter, void *model, s32 index);
extern Motion *func_0014D550(void *iter);

/* Reset every part of the model, then the motion of its first entry. */
void func_0014EBE0(void *model) {
    s32 iter[8];
    s32 i;
    s32 count;
    Part *part;
    Motion *motion;

    if (model != 0) {
        count = func_0014CD60(model);
        for (i = 0; i < count; i++) {
            part = func_0014CD10(model, i);
            if (part != 0) {
                part->field_44 = 0;
                part->state = 4;
                part->field_51 = 1;
            }
        }
        func_0014CB70(iter, model, 0);
        motion = func_0014D550(iter);
        if (motion != 0) {
            motion->field_0C = 0;
            motion->field_08 = 0;
            motion->field_14 = 0;
            motion->field_10 = 0;
            motion->field_1C = 0;
            motion->field_18 = 0;
        }
    }
}
