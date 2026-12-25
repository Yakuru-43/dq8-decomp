// range: 0x2F60A0 0x2F60F0
#include "common.h"

struct Entry {
    /* 0x0000 */ u8 pad_0000[0x18E];
    /* 0x018E */ u8 flag_18E;
    /* 0x018F */ u8 pad_018F[5];
    /* 0x0194 */ s32 count;
    /* 0x0198 */ u8 pad_0198[0x1000];
    /* 0x1198 */ s32 limit;
    /* 0x119C */ s32 current;
    /* 0x11A0 */ s32 target;
};

extern "C" {

s32 func_002F60A0(Entry *entry) {
    if ((entry->current != entry->target) != false) {
        return 6;
    }
    if (entry->limit <= entry->count) {
        return 3;
    }
    return entry->flag_18E != 0 ? 5 : 2;
}

}
