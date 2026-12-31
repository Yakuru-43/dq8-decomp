// range: 0x267710 0x2677A0
#include "common.h"

typedef struct KeyTrack {
    s32 unk0;
    s32 unk4;
    s32 capacity;   /* 0x08 */
    s32 count;      /* 0x0C */
    s16 *ids;       /* 0x10 */
    s32 unk14;
    s32 unk18;
    f32 *values;    /* 0x1C */
} KeyTrack;

extern void *func_0014EA80(s32 size, void *heap);

/* Allocates an empty track that can hold `capacity` keys. */
void func_00267710(KeyTrack *track, void *heap, s32 capacity, s32 arg3, s32 arg4) {
    track->ids = func_0014EA80(capacity * sizeof(s16), heap);
    if (track->ids) {
        track->capacity = capacity;
    }
    track->unk14 = arg3;
    track->unk18 = arg4;
    track->count = 0;
    track->values = func_0014EA80(capacity * sizeof(f32), heap);
    if (track->values == NULL) {
        track->capacity = 0;
    }
}
