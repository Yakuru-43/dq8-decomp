// range: 0x266240 0x2662E0
#include "common.h"

typedef struct Track {
    f32 time;
    f32 rate;
    s32 unk8;
    f32 weight;
    s32 unk10[2];
    f32 target;
    s32 unk1C;
} Track;

typedef struct TrackSet {
    s32 count;
    Track tracks[16];
    s32 first[16];  // 0x204, ends with -1
    s32 second[16]; // 0x244, ends with -1
} TrackSet;

// resets the 13 tracks and fills the two index lists
void func_00266240(TrackSet *set) {
    s32 i;

    set->count = 13;
    for (i = 0; i < set->count; i++) {
        set->tracks[i].time = 0.0f;
        set->tracks[i].rate = set->tracks[i].weight = 1.0f;
        set->tracks[i].target = -1.0f;
        set->tracks[i].unk1C = 0;
    }
    set->first[0] = 0;
    set->first[1] = 11;
    set->first[2] = -1;
    set->second[0] = 1;
    set->second[1] = 2;
    set->second[2] = 3;
    set->second[3] = 4;
    set->second[4] = 5;
    set->second[5] = 7;
    set->second[6] = 9;
    set->second[7] = -1;
}
