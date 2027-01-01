// range: 0x00481E10 0x00481EB0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[4];
    /* 0x04 */ s32 id;
    /* 0x08 */ u8 pad8[0xA0];
    /* 0xA8 */ s32 keep;
    /* 0xAC */ s32 detach;
} Source;

extern void *D_003E1BD0;
extern u8 D_421AD0[];
extern void func_2CD030(void *, s32, s32);
extern void *func_359CF0(void *, s32);
extern void func_357D20(void *, void *);
extern void func_0046DD50(void *, void *);

s32 func_00481E10(void *self, Source *src) {
    void *entry;
    s32 id;

    id = src->id;
    if (src->detach == 1) {
        func_2CD030(self, id, 4);
    }
    entry = func_359CF0(D_421AD0, id);
    if (entry == NULL) {
        return 1;
    }
    func_357D20(entry, self);
    if (src->keep == 1) {
        return 1;
    }
    func_0046DD50(D_003E1BD0, self);
    return 0;
}
