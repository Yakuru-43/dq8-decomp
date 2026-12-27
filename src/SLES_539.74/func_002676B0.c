// range: 0x2676B0 0x267710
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

static inline u8 IsValid(KeyTrack *track, s32 i) {
    return i >= 0 && i < track->capacity;
}

/* Appends a key (id, value) to the track. */
void func_002676B0(KeyTrack *track, s16 id, f32 value) {
    s32 i = track->count++;

    if (IsValid(track, i)) {
        track->ids[i] = id;
        track->values[i] = value;
    }
}
