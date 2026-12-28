// range: 0x1A8FD0 0x1A9050
#include "common.h"

typedef struct {
    /* 0x000 */ char unk0[0x220];
    /* 0x220 */ f32 starts[16][4];
    /* 0x320 */ f32 ends[16][4];
    /* 0x420 */ s32 count;
} SegmentList;

extern void func_0010ADF8(f32 *dst, f32 *src);

inline void AddSegment(SegmentList *list, char *params) {
    if (list->count >= 16) {
        return;
    }
    func_0010ADF8((f32 *)((u8 *)list->starts + list->count * 16), (f32 *)(params + 0x10));
    func_0010ADF8((f32 *)((u8 *)list->ends + list->count * 16), (f32 *)(params + 0x20));
    list->count++;
}

s32 func_001A8FD0(char *params, SegmentList *list) {
    AddSegment(list, params);
    return 0;
}
