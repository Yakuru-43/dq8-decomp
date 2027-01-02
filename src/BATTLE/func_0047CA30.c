// range: 0x47CA30 0x47CAE0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ s32 motion;
    /* 0x1C */ u8 pad1C[0x84];
} Member;

typedef struct {
    /* 0x00 */ u8 pad0[4];
    /* 0x04 */ s32 id;
    /* 0x08 */ u8 pad8[0x44];
    /* 0x4C */ s16 count;
    /* 0x50 */ Member *members;
} Args;

typedef struct {
    /* 0x00 */ s32 motion;
    /* 0x04 */ u8 pad4[0x1C];
    /* 0x20 */ s32 data;
} Entry;

extern u8 D_421AD0[];
extern u8 D_42EA80[];

extern Entry *func_359CF0(void *, s32);
extern s32 func_2B0AC0(void *, s32);

s32 func_0047CA30(s32 arg0, Args *args) {
    Entry *entry;
    s32 data;
    s32 i;

    entry = func_359CF0(D_421AD0, args->id);
    if (entry == NULL) {
        return 1;
    }
    for (i = 0; i < args->count; i++) {
        if (args->members[i].motion >= 0) {
            entry->motion = args->members[i].motion;
            data = func_2B0AC0(D_42EA80, entry->motion);
            if (data != 0) {
                entry->data = data;
            }
        }
    }
    return 1;
}
