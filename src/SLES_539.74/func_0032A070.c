// range: 0x32A070 0x32A120
#include "common.h"

typedef struct Channel {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 id;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ u8 unk_0C;
    /* 0x0D */ u8 unk_0D;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 values[8];
} Channel;

typedef struct Object {
    /* 0x00 */ void *vtable;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ u8 unk_08;
    /* 0x0C */ s32 unk_0C;
    /* 0x10 */ s32 unk_10;
    /* 0x18 */ s64 unk_18;
    /* 0x20 */ s64 unk_20;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ Channel channels[2];
} Object;

extern s32 D_003DED10[]; /* vtable */
extern s32 D_003DEDB0[]; /* vtable of the base class */

static inline void InitBase(Object *object) {
    object->vtable = D_003DEDB0;
    object->unk_18 = 0;
    object->unk_20 = 0;
    object->unk_04 = 0;
    object->unk_0C = 0;
    object->unk_10 = 0;
    object->unk_08 = 0;
    object->unk_28 = 0;
    object->unk_2C = 0;
    object->unk_30 = 0;
    object->unk_34 = 0;
}

/* Constructor: clears the object and its two channels. */
Object *func_0032A070(Object *object) {
    s32 i;
    s32 j;

    InitBase(object);
    object->vtable = D_003DED10;
    for (i = 0; i < 2; i++) {
        object->channels[i].unk_00 = 0;
        object->channels[i].id = -1;
        object->channels[i].unk_08 = 0;
        object->channels[i].unk_0C = 0;
        object->channels[i].unk_0D = 0;
        object->channels[i].unk_10 = 0;
        for (j = 0; j < 8; j++) {
            object->channels[i].values[j] = 0;
        }
    }
    return object;
}
